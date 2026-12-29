// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_497524(void* arg0, void* arg1);
int32_t sub_49780c(void* arg0, uint32_t arg1);
extern "C" int32_t Auto_004a4c2c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004a4c2c");
extern "C" int32_t Auto_004a4c2c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
if (arg1 != 0) {
    void* v8 = *(void**)(base + 8);
    if (v8 != 0) {
        void* v4 = *(void**)(base + 4);
        if (v4 == 0) return 0;
        if (sub_497524(arg1, (void*)(base + 4)) == 0) return 0;
    }
}
void* tmp = *(void**)(base + 4);
return sub_49780c(&tmp, arg2);
}
