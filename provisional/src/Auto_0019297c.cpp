// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_0019297c_0;
static uint32_t g_0019297c_1;
extern "C" uint32_t Auto_0019297c(uint8_t* arg0, int32_t arg1) __asm__("Auto_0019297c");
extern "C" uint32_t Auto_0019297c(uint8_t* arg0, int32_t arg1) {
uint8_t* obj = arg0;
int32_t param2 = arg1;
uint8_t oldState = obj[0xbc];
if (param2 == 2) obj[0x26c] = 0;
uint32_t cb = *reinterpret_cast<uint32_t*>(obj + 0x1f4);
obj[0xbc] = (uint8_t)param2;
if (cb == 0) return 1;
uint32_t r5 = g_0019297c_0;
uint32_t r6 = g_0019297c_1;
if (oldState == 1 && param2 == 2) r5 = r5 & (r5 >> 2);
if (oldState == 3 && param2 == 0) r5 = r5 & (r5 >> 2);
uint8_t* r4 = obj + 0x1e8;
uint32_t r0 = *reinterpret_cast<uint32_t*>(obj + 0x1f0);
uint32_t r8 = *reinterpret_cast<uint32_t*>(obj + 0x1f4);
if (r0 != 0) {
    uint32_t* ref = reinterpret_cast<uint32_t*>(r0 + 4);
    int32_t nv = (int32_t)*ref - 1;
    *ref = (uint32_t)nv;
    if (nv == 0) {
        uint8_t flag = *reinterpret_cast<uint8_t*>(r0 + 8);
        if (flag == 0) {
            *reinterpret_cast<uint8_t*>(r0 + 8) = 1;
            void** vt = *reinterpret_cast<void***>(r0);
            reinterpret_cast<void(*)(void*)>(*(reinterpret_cast<void**>(vt) + 1))(reinterpret_cast<void*>(r0));
        }
    }
}
*reinterpret_cast<uint32_t*>(r4 + 8) = 0;
*reinterpret_cast<uint32_t*>(r4 + 4) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0xc) = 0;
uint32_t sp[3] = {r5, r6, 0x73};
reinterpret_cast<void(*)(void*, void*, void*)>(r8)(obj, sp, r4 + 0x10);
return 1;
}
