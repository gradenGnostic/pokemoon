// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00361c58(void*);
extern "C" void* Auto_00581220(void* arg0) __asm__("Auto_00581220");
extern "C" void* Auto_00581220(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t i = 0;
while (i < *(uint32_t*)(p + 0x30)) {
    void* obj = *(void**)(p + i * 4);
    if (obj != 0) {
        FUN_00361c58(obj);
        obj = *(void**)(p + i * 4);
        if (obj != 0) {
            void* vt = *(void**)obj;
            (*(void (**)(void*))((uint8_t*)vt + 4))(obj);
        }
        *(void**)(p + i * 4) = 0;
    }
    i++;
}
*(uint32_t*)(p + 0x30) = 0;
return arg0;
}
