// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static void* G_001B1570;
static void* G_001B1574;
extern "C" void Auto_001b14b8() __asm__("Auto_001b14b8");
extern "C" void Auto_001b14b8() {
void* obj = G_001B1570;
uint8_t* vt = (uint8_t*)*(void**)obj;
void* fn = *(void**)(vt + 8);
((void(*)(void*))fn)(obj);
void* container = G_001B1574;
if (container != 0) {
    void* managed = *(void**)((uint8_t*)container + 0x64);
    if (managed != 0) {
        uint8_t* mb = (uint8_t*)managed;
        uint32_t* ref = (uint32_t*)(mb + 4);
        uint32_t old = *ref;
        bool wasOne = (old == 1);
        *ref = old - 1;
        uint32_t res = old - 1;
        if (res == 0) {
            uint8_t* flag = mb + 8;
            if (*flag == 0) {
                *flag = 1;
                uint8_t* vt2 = (uint8_t*)*(void**)managed;
                void* fn2 = *(void**)(vt2 + 4);
                ((void(*)(void*))fn2)(managed);
            }
        }
        if (wasOne) {
            *(void**)((uint8_t*)container + 0x64) = 0;
            void* other = *(void**)((uint8_t*)container + 0x12c);
            if (other != 0) {
                uint8_t* vt3 = (uint8_t*)*(void**)other;
                void* fn3 = *(void**)(vt3 + 4);
                ((void(*)(void*))fn3)(other);
            }
            *(void**)((uint8_t*)container + 0x12c) = 0;
        }
    }
}
uint8_t* vt0 = (uint8_t*)*(void**)obj;
void* fn0 = *(void**)(vt0 + 12);
((void(*)(void*))fn0)(obj);
}
