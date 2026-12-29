// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0017933c(uint32_t* arg0) __asm__("Auto_0017933c");
extern "C" uint32_t* Auto_0017933c(uint32_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x001793A0u;
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8);
volatile uint32_t* rc = (volatile uint32_t*)(obj + 4);
uint32_t count = *rc - 1;
*rc = count;
if (count == 0) {
    if (*(obj + 8) == 0) {
        *(obj + 8) = 1;
        uint32_t* vptr = *(uint32_t**)obj;
        ((void (*)(uint8_t*))*(uint32_t*)((uint8_t*)vptr + 4))(obj);
    }
}
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
return arg0;
}
