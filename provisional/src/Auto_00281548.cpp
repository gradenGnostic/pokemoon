// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00285d80(uint32_t arg0, uint32_t arg1);
int32_t FUN_00282efc(uint32_t* arg0, void* arg1);
int32_t FUN_00283544(int32_t arg0);
void FUN_002841d4(void* arg0);
extern "C" int32_t Auto_00281548(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00281548");
extern "C" int32_t Auto_00281548(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
if ((((uint32_t)(uintptr_t)arg0) | ((uint32_t)(uintptr_t)arg1)) == 0) {
    return -0x1c;
}
uint8_t* r4 = (uint8_t*)FUN_00285d80(0x150, 4);
if (r4 == 0) {
    return -0x31;
}
uint32_t sp0 = 0;
int32_t callr = FUN_00282efc(&sp0, r4);
int32_t r7;
if (callr >= 0) {
    r7 = (int32_t)sp0;
} else {
    r7 = FUN_00283544(callr);
}
if (r7 >= 0) {
    int32_t found = 0;
    int32_t i = 0;
    while (i < 4) {
        uint32_t* entry = (uint32_t*)(r4 + i * 20);
        if (entry[0] == 2) {
            if (found == 0) {
                if (arg0 != 0) {
                    *arg0 = entry[1];
                }
                found = 1;
            } else if (found == 1) {
                if (arg1 != 0) {
                    *arg1 = entry[1];
                }
                break;
            }
        }
        i++;
    }
}
FUN_002841d4(r4);
return r7;
}
