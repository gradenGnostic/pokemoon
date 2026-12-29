// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* g_00279698;
uint8_t* g_002796e0;
void* sb;
void fn_001076a8(void*);
void fn_00107730(void*);
uint32_t fn_0010849c();
void fn_00174354(uint32_t, void*, uint32_t, void*);
void fn_00279730();
extern "C" uint32_t Auto_00279688(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00279688");
extern "C" uint32_t Auto_00279688(void* arg0, void* arg1, void* arg2, void* arg3) {
void* r4 = g_00279698;
fn_001076a8(r4);
uint32_t r0 = fn_0010849c();
if (r0 == 0) {
    fn_00107730(r4);
    return 0;
}
uint8_t sp[0x20];
*reinterpret_cast<uint16_t*>(sp) = 1;
*reinterpret_cast<uint16_t*>(sp + 2) = 0;
uintptr_t* sp8 = reinterpret_cast<uintptr_t*>(sp + 8);
sp8[0] = reinterpret_cast<uintptr_t>(arg0);
sp8[1] = reinterpret_cast<uintptr_t>(arg1);
sp8[2] = reinterpret_cast<uintptr_t>(arg2);
sp8[3] = reinterpret_cast<uintptr_t>(arg3);
sp8[4] = reinterpret_cast<uintptr_t>(sb);
fn_00174354(3, sp, 0x20, sp8);
uint8_t* r5 = g_002796e0;
r5[3] = 1;
*reinterpret_cast<uint32_t*>(r5 + 0x14) = 0;
*reinterpret_cast<uint32_t*>(r5 + 0x18) = 0;
fn_00279730();
uint16_t r0h = *reinterpret_cast<uint16_t*>(r5 + 8);
fn_00107730(r4);
if (r0h == 0) return 1;
return 0;
}
