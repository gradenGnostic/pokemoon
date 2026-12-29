// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002eddb8(void*);
extern "C" void Auto_002eca74(int32_t arg0, int32_t arg1) __asm__("Auto_002eca74");
extern "C" void Auto_002eca74(int32_t arg0, int32_t arg1) {
void* countObj = *(void**)((uint8_t*)arg0 + 8);
if (*(uint32_t*)countObj > 0) {
    for (uint32_t i = 0; ; ++i) {
        void** arr = *(void***)((uint8_t*)arg0 + 4);
        void* obj = arr[i];
        if (*(uint32_t*)((uint8_t*)obj + 4) == (uint32_t)arg1) {
            FUN_002eddb8(obj);
            *(uint8_t*)((uint8_t*)obj + 0x4b) = 0;
        }
        uint32_t c = *(uint32_t*)(*(void**)((uint8_t*)arg0 + 8));
        if (!(c > i + 1)) break;
    }
}
}
