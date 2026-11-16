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
