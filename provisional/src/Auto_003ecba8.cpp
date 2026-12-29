// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ecba8(void* arg0) __asm__("Auto_003ecba8");
extern "C" void Auto_003ecba8(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void** slot = *(void***)(base + 0x18);
void* obj = *slot;
typedef void (*Fn)(void*);
((Fn)(*(void***)obj)[2])(obj);
obj = *slot;
if (obj != 0) {
    ((Fn)(*(void***)obj)[1])(obj);
    *slot = 0;
}
slot = *(void***)(base + 0x1c);
obj = *slot;
if (obj != 0) {
    ((Fn)(*(void***)obj)[1])(obj);
    *slot = 0;
}
}
