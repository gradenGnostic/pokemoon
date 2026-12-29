// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00244614;
extern void* PTR_00244618;
extern void* PTR_0024461c;
extern void* PTR_00244620;
extern void FUN_00107590(void* arg0);
extern void FUN_001083e4(void* arg0);
extern void FUN_00525150(void* arg0, uint32_t arg1);
extern void FUN_002feaa8(void* arg0);
extern "C" uint8_t* Auto_00244560(uint8_t* arg0) __asm__("Auto_00244560");
extern "C" uint8_t* Auto_00244560(uint8_t* arg0) {
*(void**)arg0 = PTR_00244614;
int32_t n = *(int32_t*)(arg0 + 0x30);
if (n > 0) {
    void* ctx = PTR_00244618;
    do {
        if (n > 0) {
            int32_t i = 0;
            do {
                FUN_00107590(*(void**)(arg0 + 4));
                if (*(uint8_t*)(arg0 + 0x34) != 0) {
                    FUN_001083e4(*(void**)(arg0 + 4));
                }
                i = i + 1;
            } while (i < n);
        }
        if (*(int32_t*)(arg0 + 0x30) > 0) {
            FUN_00525150(ctx, 0);
        }
        n = *(int32_t*)(arg0 + 0x30);
    } while (n > 0);
}
{
    void* p = *(void**)(arg0 + 4);
    if (p != 0) {
        uint8_t* q = (uint8_t*)p - 8;
        void (*fn)(void*) = *(void (**)(void*))q;
        if (fn != 0) {
            fn(q);
        } else {
            FUN_002feaa8(q);
        }
    }
}
*(void**)(arg0 + 8) = PTR_0024461c;
*(void**)(arg0 + 0xc) = PTR_00244620;
return arg0;
}
