// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a12f4(void* arg0, void* arg1) __asm__("Auto_002a12f4");
extern "C" void* Auto_002a12f4(void* arg0, void* arg1) {
int32_t i = 0;
while (i < 0x18) {
    int8_t a = *(int8_t *)((uint8_t *)arg0 + 0x80 + i);
    int8_t b = *(int8_t *)((uint8_t *)arg1 + i);
    if (a != b) break;
    if (a == 0) return arg0;
    ++i;
}
if (i == 0x18) return arg0;
void *node = *(void **)((uint8_t *)arg0 + 0x14);
void *end = (uint8_t *)arg0 + 0x14;
while (node != end) {
    void *obj = *(void **)((uint8_t *)node - 4);
    void *fn = *(void **)((uint8_t *)obj + 0x4C);
    int32_t res = ((int32_t (*)(void *, void *))fn)((uint8_t *)node - 4, arg1);
    if (res != 0) return arg0;
    node = *(void **)node;
}
return 0;
}
