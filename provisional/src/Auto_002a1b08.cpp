// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00287ec0(void*, void*);
extern void FUN_002a5b6c(void*);
extern void* g_002a1b10;
extern "C" void* Auto_002a1b08(void* arg0) __asm__("Auto_002a1b08");
extern "C" void* Auto_002a1b08(void* arg0) {
*(void**)arg0 = g_002a1b10;
void* r4 = *(void**)((uint8_t*)arg0 + 0x10);
void* end = (void*)((uint8_t*)arg0 + 0x10);
if (r4 != end) {
    do {
        void* r6 = r4;
        r4 = *(void**)r4;
        FUN_00287ec0((void*)((uint8_t*)arg0 + 0x0c), r6);
        if (r6) FUN_002a5b6c(r6);
        end = (void*)((uint8_t*)arg0 + 0x10);
    } while (r4 != end);
}
return arg0;
}
