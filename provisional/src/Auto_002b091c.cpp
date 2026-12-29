// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_002B09A8;
extern "C" uint8_t* Auto_002b091c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002b091c");
extern "C" uint8_t* Auto_002b091c(uint8_t* arg0, uint8_t* arg1) {
uint8_t *r5;
uint8_t *v;
*(uint8_t **)arg0 = 0;
if (arg1 != 0) {
    r5 = *(uint8_t **)arg1;
    if (r5 != 0) {
        v = ((uint8_t *(*)(uint8_t *))(*(void ***)r5)[0])(r5);
        while (v != (uint8_t *)&g_002B09A8) {
            v = *(uint8_t **)v;
            if (v == 0) {
                return arg0;
            }
        }
        *(uint8_t **)arg0 = r5;
        if (((uint32_t (*)(uint8_t *))(*(void ***)r5)[6])(r5) != 0) {
            ((void (*)(uint8_t *))(*(void ***)*(uint8_t **)arg0)[7])(*(uint8_t **)arg0);
        }
        *(uint8_t **)(*(uint8_t **)arg0 + 0x118) = arg0;
    }
}
return arg0;
}
