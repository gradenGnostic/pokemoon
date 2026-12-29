// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0054b060;
extern uint32_t DAT_0054b064;
void FUN_00214188(uint32_t arg0, void* arg1);
void FUN_002feaa8(void* arg0);
extern "C" void* Auto_0054b00c(void* arg0) __asm__("Auto_0054b00c");
extern "C" void* Auto_0054b00c(void* arg0) {
*(uint32_t*)arg0 = DAT_0054b060;
FUN_00214188(DAT_0054b064, arg0);
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 8);
if (p != 0) {
    uint8_t* base = p - 8;
    void (*fn)(void*) = *(void (**)(void*))base;
    if (fn != 0) {
        fn(base);
    } else {
        FUN_002feaa8(base);
    }
    *(uint8_t**)((uint8_t*)arg0 + 8) = 0;
}
return arg0;
}
