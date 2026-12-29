// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_004a3230(void*);
int32_t sub_0015b250(void*, int32_t, int32_t);
void* sub_0015bdec(void*, int32_t, int32_t, void*, int32_t);
int32_t sub_0015d4c4(void*, void*, int32_t);
extern "C" int8_t Auto_0015dc54(void* arg0, int32_t arg1) __asm__("Auto_0015dc54");
extern "C" int8_t Auto_0015dc54(void* arg0, int32_t arg1) {
void* r4 = arg0;
int32_t r6 = arg1;
void* r0 = *(void**)((uint8_t*)r4 + 4);
int32_t r5 = 4;
void* r7 = sub_004a3230(r0);
int32_t check = sub_0015b250(r7, 0, r6);
if (check != 0) {
    void* field8 = *(void**)((uint8_t*)r4 + 8);
    void* prev = sub_0015bdec(r7, 0, r6, field8, 0x2bc0);
    int32_t result = sub_0015d4c4(r4, prev, 0);
    r5 = result;
    if (r5 == 0) {
        *(int32_t*)((uint8_t*)r4 + 0x10) = r6;
        ((uint8_t*)r4)[0xc] = 1;
    }
}
return (int8_t)r5;
}
