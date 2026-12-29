// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0019f51c(uint32_t*);
void FUN_002feaa8(void*);
extern uint32_t DAT_0019fb28;
extern uint32_t DAT_0019fb2c;
extern uint32_t DAT_0019fb30;
extern "C" uint32_t* Auto_0019fa8c(uint32_t* arg0) __asm__("Auto_0019fa8c");
extern "C" uint32_t* Auto_0019fa8c(uint32_t* arg0) {
uint32_t* obj = arg0;
obj[0] = DAT_0019fb28;
FUN_0019f51c(obj);
uint32_t* begin = (uint32_t*)obj[12];
if (begin != 0) {
    uint32_t* header = begin - 2;
    void (*dtor)(void*) = (void(*)(void*))header[0];
    if (dtor != 0) {
        dtor((void*)header);
    } else {
        FUN_002feaa8((void*)header);
    }
}
obj[1] = DAT_0019fb2c;
obj[2] = DAT_0019fb30;
return obj;
}
