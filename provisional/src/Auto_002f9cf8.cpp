// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002f9d6c;
void fn_0x357cd8(void*);
extern "C" uint32_t* Auto_002f9cf8(uint32_t* arg0) __asm__("Auto_002f9cf8");
extern "C" uint32_t* Auto_002f9cf8(uint32_t* arg0) {
uint32_t* o = (uint32_t*)arg0;
o[0] = DAT_002f9d6c;
for (uint32_t i = 0; i < o[2]; ++i) {
    uint32_t** arr = (uint32_t**)o[1];
    uint32_t* e = arr[i];
    if (e != 0) {
        void (**vt)(void*) = (void(**)(void*))e[0];
        vt[1](e);
        arr = (uint32_t**)o[1];
        arr[i] = 0;
    }
}
if (o[1] != 0u) {
    fn_0x357cd8((void*)o[1]);
    o[1] = 0u;
}
return o;
}
