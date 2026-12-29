// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0015b1c8(int32_t);
void* FUN_004a3230(void*);
int32_t FUN_0015b250(void*, int32_t, int32_t);
extern "C" uint8_t Auto_0015d4c4(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0015d4c4");
extern "C" uint8_t Auto_0015d4c4(void* arg0, int32_t arg1, int32_t arg2) {
void* obj = arg0;
int32_t index = arg1;
int32_t param3 = arg2;
uint8_t result = 0;
int32_t check = FUN_0015b1c8(index);
if (check != 0) {
    result = 7;
} else if (index == 0) {
    result = 4;
} else if (index == 1) {
    result = 5;
} else if (index == 2) {
    result = 6;
} else if (index == 3) {
    result = 3;
} else if (index == 4) {
    if (param3 != 0) {
        int32_t field = *(int32_t*)((uint8_t*)obj + 0x14);
        if (field == -1) {
            void* p = *(void**)((uint8_t*)obj + 4);
            void* r8 = FUN_004a3230(p);
            int32_t count = 0;
            int32_t i = 0;
            while (i < 100) {
                int32_t r = FUN_0015b250(r8, 0, i);
                if (r != 0) {
                    count++;
                }
                i++;
            }
            *(int32_t*)((uint8_t*)obj + 0x14) = count;
            field = count;
        }
        if (field >= 100) {
            result = 1;
        }
    }
}
return result;
}
