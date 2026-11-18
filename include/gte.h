#ifndef GTE_H
#define GTE_H

/*
 * GTE and CPU instructions that C cannot express, as macros (the only inline asm of the project,
 * with include_asm.h). Modeled on the shape of PSY-Q's inline_c.h for GNU as: every GTE command
 * is preceded by two nops, loads and stores go through lwc2/swc2, register moves through
 * mfc2/mtc2/cfc2/ctc2. The command mnemonics (rtps, nclip, mvmva...) are the macros of
 * include/gte_macros.inc, which every unit includes through include/labels.inc.
 */

/* Register moves. reg is the GTE register number (0-31). */
#define gte_mtc2(src, reg) __asm__ volatile("mtc2 %0, $" #reg : : "r"(src))
#define gte_ctc2(src, reg) __asm__ volatile("ctc2 %0, $" #reg : : "r"(src))
#define gte_mfc2(dst, reg) __asm__ volatile("mfc2 %0, $" #reg : "=r"(dst))
#define gte_cfc2(dst, reg) __asm__ volatile("cfc2 %0, $" #reg : "=r"(dst))

/* Memory to and from a GTE register: reg is the GTE register, base an address, off a constant. */
#define gte_lwc2(reg, off, base) __asm__ volatile("lwc2 $" #reg ", " #off "(%0)" : : "r"(base))
#define gte_swc2(reg, off, base) __asm__ volatile("swc2 $" #reg ", " #off "(%0)" : : "r"(base) : "memory")

/* Vector loads (SVECTOR: x, y at +0, z at +4). */
#define gte_ldv0(r0) __asm__ volatile("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r"(r0))
#define gte_ldv1(r0) __asm__ volatile("lwc2 $2, 0(%0)\n\tlwc2 $3, 4(%0)" : : "r"(r0))
#define gte_ldv2(r0) __asm__ volatile("lwc2 $4, 0(%0)\n\tlwc2 $5, 4(%0)" : : "r"(r0))
#define gte_ldv3(r0, r1, r2) \
    __asm__ volatile("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\tlwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t" \
                     "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)" : : "r"(r0), "r"(r1), "r"(r2))

/* Commands: two nops, then the GTE operation. */
#define gte_cmd(op) __asm__ volatile("nop\n\tnop\n\t" #op)
#define gte_rtps() gte_cmd(rtps)
#define gte_rtpt() gte_cmd(rtpt)
#define gte_nclip() gte_cmd(nclip)
#define gte_avsz3() gte_cmd(avsz3)
#define gte_avsz4() gte_cmd(avsz4)
#define gte_sqr0() gte_cmd(sqr0)
#define gte_sqr12() gte_cmd(sqr12)
#define gte_op0() gte_cmd(op0)
#define gte_op12() gte_cmd(op12)
#define gte_gpf0() gte_cmd(gpf0)
#define gte_gpf12() gte_cmd(gpf12)
#define gte_gpl0() gte_cmd(gpl0)
#define gte_gpl12() gte_cmd(gpl12)
#define gte_ncds() gte_cmd(ncds)
#define gte_ncdt() gte_cmd(ncdt)
#define gte_nccs() gte_cmd(nccs)
#define gte_ncct() gte_cmd(ncct)
#define gte_ncs() gte_cmd(ncs)
#define gte_nct() gte_cmd(nct)
#define gte_dpcs() gte_cmd(dpcs)
#define gte_dpct() gte_cmd(dpct)
#define gte_dpcl() gte_cmd(dpcl)
#define gte_intpl() gte_cmd(intpl)
#define gte_cdp() gte_cmd(cdp)
#define gte_cc() gte_cmd(cc)
/* mvmva and other parametrized commands: gte_cmd(mvmva 1, 0, 0, 3, 0) with the macro's arguments. */

/* PSY-Q inline_c.h shapes, through $12-$14. */
#define gte_SetRotMatrix(r0) \
    __asm__ volatile("lw $12, 0(%0)\n\tlw $13, 4(%0)\n\tctc2 $12, $0\n\tctc2 $13, $1\n\t" \
                     "lw $12, 8(%0)\n\tlw $13, 12(%0)\n\tlw $14, 16(%0)\n\t" \
                     "ctc2 $12, $2\n\tctc2 $13, $3\n\tctc2 $14, $4" : : "r"(r0) : "$12", "$13", "$14")
#define gte_SetTransMatrix(r0) \
    __asm__ volatile("lw $12, 20(%0)\n\tlw $13, 24(%0)\n\tctc2 $12, $5\n\tlw $14, 28(%0)\n\t" \
                     "ctc2 $13, $6\n\tctc2 $14, $7" : : "r"(r0) : "$12", "$13", "$14")
#define gte_SetGeomOffset(r0, r1) \
    __asm__ volatile("sll $12, %0, 16\n\tsll $13, %1, 16\n\tctc2 $12, $24\n\tctc2 $13, $25" \
                     : : "r"(r0), "r"(r1) : "$12", "$13")
#define gte_SetGeomScreen(r0) __asm__ volatile("ctc2 %0, $26" : : "r"(r0))
#define gte_ldtr(r0, r1, r2) \
    __asm__ volatile("ctc2 %0, $5\n\tctc2 %1, $6\n\tctc2 %2, $7" : : "r"(r0), "r"(r1), "r"(r2))
/* A matrix column (three shorts 6 bytes apart) into IR1-IR3, and back. */
#define gte_ldclmv(r0) \
    __asm__ volatile("lhu $12, 0(%0)\n\tlhu $13, 6(%0)\n\tlhu $14, 12(%0)\n\t" \
                     "mtc2 $12, $9\n\tmtc2 $13, $10\n\tmtc2 $14, $11" : : "r"(r0) : "$12", "$13", "$14")
#define gte_stclmv(r0) \
    __asm__ volatile("mfc2 $12, $9\n\tmfc2 $13, $10\n\tmfc2 $14, $11\n\t" \
                     "sh $12, 0(%0)\n\tsh $13, 6(%0)\n\tsh $14, 12(%0)" : : "r"(r0) : "$12", "$13", "$14", "memory")
#define gte_stsxy(r0) __asm__ volatile("swc2 $14, 0(%0)" : : "r"(r0) : "memory")
#define gte_stlvnl(r0) \
    __asm__ volatile("swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)" : : "r"(r0) : "memory")
/* mvmva shapes of include/gte_macros.inc. */
#define gte_rtir() gte_cmd(rtir12)
#define gte_rtirtr() gte_cmd(rtirtr)
#define gte_rtv0tr() gte_cmd(rtv0tr)
#define gte_nclip_b() __asm__ volatile("nclip")

/* Register groups from and to variables; the st forms carry the load-delay nop. */
#define gte_mtc2_zero(reg) __asm__ volatile("mtc2 $0, $" #reg)
#define gte_ldv0_zero() __asm__ volatile("mtc2 $0, $0\n\tmtc2 $0, $1")
#define gte_ldVXYZ0(xy, z) __asm__ volatile("mtc2 %0, $0\n\tmtc2 %1, $1" : : "r"(xy), "r"(z))
#define gte_ldIR123(r0, r1, r2) \
    __asm__ volatile("mtc2 %0, $9\n\tmtc2 %1, $10\n\tmtc2 %2, $11" : : "r"(r0), "r"(r1), "r"(r2))
#define gte_stIR123(r0, r1, r2) \
    __asm__ volatile("mfc2 %0, $9\n\tmfc2 %1, $10\n\tmfc2 %2, $11" : "=r"(r0), "=r"(r1), "=r"(r2))
#define gte_stSXY2(r0) __asm__ volatile("mfc2 %0, $15\n\tnop" : "=r"(r0))
#define gte_stSZ3(r0) __asm__ volatile("mfc2 %0, $19\n\tnop" : "=r"(r0))
#define gte_stMAC0(r0) __asm__ volatile("mfc2 %0, $24\n\tnop" : "=r"(r0))
#define gte_stH(r0) __asm__ volatile("cfc2 %0, $26\n\tnop" : "=r"(r0))
/* Any GTE register read with its load-delay nop. */
#define gte_cfc2_nop(dst, reg) __asm__ volatile("cfc2 %0, $" #reg "\n\tnop" : "=r"(dst))
#define gte_mfc2_nop(dst, reg) __asm__ volatile("mfc2 %0, $" #reg "\n\tnop" : "=r"(dst))
/* A GTE control register cleared from $zero. */
#define gte_ctc2_zero(reg) __asm__ volatile("ctc2 $0, $" #reg)
/* RGB0-RGB2 into a primitive at three offsets. */
#define gte_strgb3_prim_(r0, o0, o1, o2) \
    __asm__ volatile("swc2 $20, " #o0 "(%0)\n\tswc2 $21, " #o1 "(%0)\n\tswc2 $22, " #o2 "(%0)" : : "r"(r0) : "memory")
#define gte_strgb3_g3(r0) gte_strgb3_prim_(r0, 4, 12, 20)
#define gte_strgb3_gt3(r0) gte_strgb3_prim_(r0, 4, 16, 28)
#define gte_strgb3_g4(r0) gte_strgb3_prim_(r0, 12, 20, 28)
#define gte_strgb3_gt4(r0) gte_strgb3_prim_(r0, 16, 28, 40)
/* RGB0-RGB2 from three consecutive words. */
#define gte_ldrgb3c_(r0, o) \
    __asm__ volatile("lwc2 $20, " #o "(%0)\n\tlwc2 $21, " #o "+4(%0)\n\tlwc2 $22, " #o "+8(%0)" : : "r"(r0))
/* SXY0-SXY2 and SZ1-SZ3 from three consecutive words. */
#define gte_ldsxy3c(r0) __asm__ volatile("lwc2 $12, 0(%0)\n\tlwc2 $13, 4(%0)\n\tlwc2 $14, 8(%0)" : : "r"(r0))
#define gte_ldsz3c(r0) __asm__ volatile("lwc2 $17, 0(%0)\n\tlwc2 $18, 4(%0)\n\tlwc2 $19, 8(%0)" : : "r"(r0))

/* Commands without the two leading nops (gtemac.h / DMPSX form), next to gte_nclip_b. */
#define gte_cmd_b(op) __asm__ volatile(#op)
#define gte_dpcs_b() gte_cmd_b(dpcs)
#define gte_dpct_b() gte_cmd_b(dpct)
#define gte_avsz3_b() gte_cmd_b(avsz3)

/* CPU instructions with no C form. */
#define asm_nop() __asm__ volatile("nop")
#define asm_break(code) __asm__ volatile("break " #code)
/* libsn pollhost(): ASPSX takes the 20-bit break code, 1024 encodes as 0x0001000D. */
#define pollhost() asm_break(1024)

/* Stack on the scratchpad (PSY-Q sample macros): the old $sp is saved at addr, the new frame below it. */
#define SetSpadStack(addr) \
    __asm__ volatile("move $8, %0\n\tsw $29, 0($8)\n\taddiu $8, $8, -24\n\tmove $29, $8" : : "r"(addr) : "$8", "memory")
#define ResetSpadStack() __asm__ volatile("addiu $29, $29, 24\n\tlw $29, 0($29)\n\tnop" : : : "memory")

#endif
