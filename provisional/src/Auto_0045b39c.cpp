// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0035EB28(void*);
void f_0035E910(void*);
uint64_t f_0049BCE0(void*);
void f_0035E890(void*, uint64_t);
extern uint32_t g_0045B414;
extern "C" void* Auto_0045b39c(void* arg0) __asm__("_ZN9NetAppLib4Util13NetAppTimeout6ResumeEv");
extern "C" void* Auto_0045b39c(void* arg0) {
uint32_t local[4];
local[0] = g_0045B414;
f_0035EB28((void*)&local[2]);
f_0035E910((void*)&local[2]);
{
    uint64_t now = f_0049BCE0((void*)&local[2]);
    uint64_t start = f_0049BCE0((uint8_t*)arg0 + 0x20);
    uint64_t base = f_0049BCE0((uint8_t*)arg0 + 8);
    f_0035E890((uint8_t*)arg0 + 8, base + (now - start));
}
*(uint8_t*)((uint8_t*)arg0 + 0x19) = 0;
local[0] = g_0045B414;
return (void*)&local[2];
}
