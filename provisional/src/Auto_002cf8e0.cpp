// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_002cf8e0(void* arg0) __asm__("Auto_002cf8e0");
extern "C" uint64_t Auto_002cf8e0(void* arg0) {
void *l1;
void **vtable;
uint64_t (*fn)(void *, void *);

l1 = *(void **)((uint8_t *)arg0 + 0x38);
if (l1 == 0) {
    return 0;
}

vtable = *(void ***)arg0;
fn = (uint64_t (*)(void *, void *))vtable[9];
return fn(arg0, l1);
}
