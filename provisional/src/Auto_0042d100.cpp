// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void *);
extern "C" void Auto_0042d100(void* arg0) __asm__("Auto_0042d100");
extern "C" void Auto_0042d100(void* arg0) {
uint8_t *p = (uint8_t *)arg0;
uint32_t (*getCount)(void *);
void **vt;
uint32_t count;
uint32_t i;

vt = *(void ***)p;
getCount = (uint32_t (*)(void *))vt[17];
count = getCount(arg0);
if (count != 0) {
    i = 0;
    do {
        void **arr = *(void ***)(p + 0x10C8);
        void *elem = arr[i];
        if (elem != 0) {
            void **ev = *(void ***)elem;
            ((void (*)(void *))ev[1])(elem);
            arr = *(void ***)(p + 0x10C8);
            arr[i] = (void *)0;
        }
        i++;
        vt = *(void ***)p;
        getCount = (uint32_t (*)(void *))vt[17];
        count = getCount(arg0);
    } while (i < count);
}
FUN_00358090(*(void **)(p + 0x10CC));
FUN_00358090(*(void **)(p + 0x10C8));
}
