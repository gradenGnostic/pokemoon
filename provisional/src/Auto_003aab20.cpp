// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_001076a8(void* arg0);
void func_00107730(void* arg0);
uint32_t func_0049fed0(void* arg0);
uint32_t func_0049fe90(void* arg0);
void func_0035cb00(void* arg0, uint32_t arg1, uint32_t arg2);
void func_003ac88c(void* arg0, uint32_t arg1);
uint32_t func_003ad4c4(uint32_t arg0);
void func_003ac72c(void* arg0, uint32_t arg1);
void func_0035c26c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_003aab20(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003aab20");
extern "C" void Auto_003aab20(uint8_t* arg0, uint32_t arg1) {
if (*(uint32_t*)(arg0 + 0) == 0) {
    return;
}
uint8_t* v6 = arg0 + 0x1c;
func_001076a8((void*)v6);
if (*(uint32_t*)(arg0 + 0) != 0) {
    uint8_t* v5 = arg0 + 0x1c;
    func_001076a8((void*)v5);
    void* v10 = (void*)(uintptr_t)*(uint32_t*)(arg0 + 0x10);
    uint32_t v7 = func_0049fed0(v10);
    uint32_t vsl = func_0049fe90((void*)(uintptr_t)*(uint32_t*)(arg0 + 0x10));
    func_0035cb00((void*)(uintptr_t)*(uint32_t*)(arg0 + 4), v7 & 0xffu, 0);
    func_003ac88c((void*)(uintptr_t)*(uint32_t*)(arg0 + 0x10), vsl);
    func_00107730((void*)v5);
}
uint32_t v7b = func_003ad4c4(arg1);
uint32_t v5b = func_0049fed0((void*)(uintptr_t)*(uint32_t*)(arg0 + 0x10));
func_003ac72c((void*)(uintptr_t)*(uint32_t*)(arg0 + 0x10), v7b);
func_0035c26c((void*)(uintptr_t)*(uint32_t*)(arg0 + 4), v5b & 0xffu, v7b, 0);
func_00107730((void*)v6);
return;
}
