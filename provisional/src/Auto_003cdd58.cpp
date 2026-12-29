// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003CD1B4(uint32_t* arg0, uint32_t arg1);
uint8_t* sub_004B4968(uint32_t arg0, uint32_t arg1);
uint32_t sub_003CD558(uint32_t* arg0, uint32_t arg1, uint8_t* arg2, void* arg3, uint32_t arg4);
uint32_t sub_00173E9C(void);
extern "C" uint32_t Auto_003cdd58(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN6NetApp2QR9QRUtility25AnalyzeQRBinaryForLiveCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation");
extern "C" uint32_t Auto_003cdd58(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t code;
uint32_t size;
uint8_t *buf;
uint32_t res;
uint32_t bit;

code = sub_003CD1B4(arg1, arg2);
if (code == 13) {
    return 3;
}

/* r6 is loaded from literal pool at 0x003CDD84, then may be overridden by jump table at 0x003CDD94 when code < 13. */
size = 0; /* unresolved literal-pool value; one observed table target sets 0x60 */
if (code < 13) {
    /* jump table dispatch selects size; targets not recoverable from disassembly text */
}

buf = sub_004B4968(size, ((uint32_t (*)(void *))(*(uint32_t **)((uint8_t *)*(void **)arg0 + 0x34)))(arg0));
res = sub_003CD558(arg1, size, buf, arg0, code);
if (res == 0) {
    /* branch to 0x003CDE5C not shown */
} else {
    bit = 1;
    if (((*(uint32_t *)buf) & (1u << bit)) == 0) {
        code = 4;
    } else {
        bit = sub_00173E9C();
        if (((*(uint16_t *)(buf + 4)) & (uint16_t)(1u << bit)) == 0) {
            code = 5;
        } else if (code == 0) {
            code = 1;
        } else if (code == 1) {
            /* branch to 0x003CDE74 not shown */
        } else if (code == 2) {
            /* continuation beyond supplied disassembly */
        } else {
            /* continuation beyond supplied disassembly */
        }
    }
}
/* tail/cleanup not fully shown in supplied disassembly */
return code;
}
