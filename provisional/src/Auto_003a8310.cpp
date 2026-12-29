// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void* arg0);
extern const uint32_t DAT_003a837c;
extern "C" void Auto_003a8310(void* arg0) __asm__("Auto_003a8310");
extern "C" void Auto_003a8310(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i;
*(uint32_t*)self = DAT_003a837c;
for (i = 0u; i < 3u; i++) {
    void* p = *(void**)(self + 0x0c + i * 4u);
    if (p != 0) {
        void** vtbl = *(void***)p;
        ((void (*)(void*))vtbl[6])(p);
        *(void**)(self + 0x0c + i * 4u) = 0;
    }
}
{
    void* p = *(void**)(self + 0x18);
    if (p != 0) {
        void** vtbl = *(void***)p;
        ((void (*)(void*))vtbl[6])(p);
        *(void**)(self + 0x18) = 0;
    }
}
FUN_0030181c(arg0);
}
