// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_003D9028(void*, uint32_t);
void fn_003D7824(void*, const void*, uint32_t);
void fn_003D87A8(void*, const void*, uint32_t);
uint32_t fn_00478BD4(void*);
uint32_t fn_00478C30(void*);
uint32_t fn_00478A78(void*);
uint32_t fn_00478AD4(void*);
uint32_t fn_00478C8C(void*);
uint32_t fn_00478CFC(void*);
int fn_00100294(void*, uint32_t, const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void fn_001048B4(void);
extern const uint8_t lbl_003D8BF0[];
extern const uint8_t lbl_003D8BFC[];
extern const uint8_t lbl_003D8C0C[];
extern const uint8_t lbl_003D8C18[];
extern const uint8_t lbl_003D8C28[];
extern const uint8_t lbl_003D8C34[];
extern const uint8_t lbl_003D8C3C[];
extern const uint8_t lbl_003D8C48[];
extern const uint8_t lbl_003D8C50[];
extern const uint8_t lbl_003D8C5C[];
extern uint8_t lbl_003D8C64[];
extern "C" uint32_t Auto_003d88c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, void* arg9) __asm__("Auto_003d88c8");
extern "C" uint32_t Auto_003d88c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, void* arg9) {
uint8_t* self = (uint8_t*)arg0;
if (*(self + 0xB50) == 0) return 0;
uint8_t* p = *(uint8_t**)(self + 0xB5C);
if (*(int8_t*)(p + 5) != 0) return 0;
uint32_t v5 = 0xB;
fn_003D9028(arg0, arg1);
fn_003D7824(arg0, lbl_003D8BF0, arg3);
fn_003D87A8(arg0, lbl_003D8BFC, arg4);
fn_003D7824(arg0, lbl_003D8C0C, arg5);
fn_003D87A8(arg0, lbl_003D8C18, arg6);
fn_003D87A8(arg0, lbl_003D8C28, arg8);
fn_003D87A8(arg0, lbl_003D8C34, arg2);
if ((int32_t)arg7 >= 0) {
    fn_003D87A8(arg0, lbl_003D8C3C, arg7);
    v5 = 0xC;
}
if (arg9 != 0) {
    uint32_t* a9 = (uint32_t*)arg9;
    fn_003D7824(arg0, lbl_003D8C48, a9[0]);
    fn_003D87A8(arg0, lbl_003D8C50, a9[1]);
    uint32_t idx = *(uint32_t*)(self + 0x248);
    if (idx < 10u) {
        uint8_t* slot = self + idx * 32u + 0x108;
        void* item = (void*)(uintptr_t)a9[2];
        uint32_t v18 = fn_00478BD4(item);
        uint32_t v8v = fn_00478C30(item);
        uint32_t vsl = fn_00478A78(item);
        uint32_t vsb = fn_00478AD4(item);
        uint32_t vfp = fn_00478C8C(item);
        uint32_t v10 = fn_00478CFC(item);
        fn_00100294(slot, 0x20u, *(const void**)lbl_003D8C64, v18, v8v, vsl, vsb, vfp, v10);
        *(uint32_t*)(self + 0x248) = idx + 1u;
        fn_003D7824(arg0, lbl_003D8C5C, (uint32_t)(uintptr_t)slot);
    }
    v5 = v5 + 3u;
}
(void)v5;
fn_001048B4();
return 0;
}
