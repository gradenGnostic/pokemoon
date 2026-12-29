// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003ad9d8(int32_t arg0);
extern void FUN_001076a8(void);
extern void FUN_003a8f4c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern void FUN_003a8c58(void* arg0, int32_t arg1);
extern void FUN_003a8e38(void* arg0);
extern void FUN_003a8844(void* arg0, int32_t arg1);
extern void FUN_003a90f4(void* arg0, int32_t arg1);
extern void FUN_003a90b0(void* arg0);
extern void FUN_003a9050(void* arg0);
extern void FUN_003a8a14(void* arg0);
extern void FUN_003a8b6c(void* arg0, int32_t arg1);
extern void FUN_003a8df4(void* arg0);
extern int32_t FUN_00107730(int32_t arg0);
extern uint32_t PTR_003acc08;
extern "C" int32_t Auto_003acb24(int32_t arg0) __asm__("Auto_003acb24");
extern "C" int32_t Auto_003acb24(int32_t arg0) {
int32_t saved = FUN_003ad9d8(arg0);
FUN_001076a8();
void* g = *(void**)(uintptr_t)PTR_003acc08;
FUN_003a8f4c(g, 0, 0, 1);
FUN_003a8c58(g, 10);
FUN_003a8e38(g);
if (*(uint32_t*)((uint8_t*)g + 0x28) != 0) {
    if (arg0 == -1) {
        FUN_003a8844(g, 0x3C);
    } else {
        FUN_003a8844(g, 0);
        FUN_003a90f4(g, arg0);
        FUN_003a90b0(g);
        FUN_003a9050(g);
        FUN_003a8a14(g);
        FUN_003a8b6c(g, 0x3C);
        FUN_003a8e38(g);
    }
} else {
    if (arg0 != -1) {
        FUN_003a90f4(g, arg0);
        FUN_003a90b0(g);
        FUN_003a9050(g);
        FUN_003a8a14(g);
        FUN_003a8b6c(g, 0x3C);
        FUN_003a8e38(g);
    }
}
FUN_003a8df4(g);
return FUN_00107730(saved);
}
