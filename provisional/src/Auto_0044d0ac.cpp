// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0044D0FC;
extern void sub_00357CD8(void* arg0);
extern void sub_0030181C(void* arg0);
extern "C" void* Auto_0044d0ac(void* arg0) __asm__("_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev");
extern "C" void* Auto_0044d0ac(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0 + 4;
*(uint32_t*)arg0 = DAT_0044D0FC;
void* p = *(void**)((uint8_t*)arg0 + 8);
if (p != (void*)0) {
    sub_00357CD8(p);
    *(void**)(r4 + 4) = (void*)0;
}
p = *(void**)r4;
if (p != (void*)0) {
    sub_0030181C(p);
    *(void**)r4 = (void*)0;
}
*(uint32_t*)(r4 + 8) = 0;
*(uint32_t*)(r4 + 12) = 0;
*(uint32_t*)(r4 + 16) = 0;
return (void*)((uint8_t*)r4 - 4);
}
