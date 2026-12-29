// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a5ef8(void* arg0, float arg1) __asm__("Auto_002a5ef8");
extern "C" void Auto_002a5ef8(void* arg0, float arg1) {
void *end1 = (uint8_t *)arg0 + 8;
void *node = *(void **)((uint8_t *)arg0 + 8);
while (node != end1) {
    void *obj = *(void **)((uint8_t *)node - 4);
    void *fn = *(void **)((uint8_t *)obj + 0x0C);
    ((void (*)(void *, float))fn)((uint8_t *)node - 4, arg1);
    node = *(void **)node;
}
void *end2 = (uint8_t *)arg0 + 0x2C;
node = *(void **)((uint8_t *)arg0 + 0x2C);
while (node != end2) {
    void *obj = *(void **)((uint8_t *)node + 8);
    void **vt = *(void ***)obj;
    void *fn = vt[10];
    ((void (*)(void *, float))fn)(obj, arg1);
    node = *(void **)node;
}
}
