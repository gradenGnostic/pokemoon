// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00283724;
extern void* PTR_00283728;
void FUN_00281f98(void* arg0);
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
void FUN_001082c4(void* arg0, uint32_t arg1);
void SVC_23(uint32_t arg0);
extern "C" void Auto_00283650() __asm__("Auto_00283650");
extern "C" void Auto_00283650() {
uint8_t* s = (uint8_t*)PTR_00283724;
FUN_00281f98(s);
uint8_t* t = s + 0x10;
FUN_001076a8(t);
uint8_t* n = *(uint8_t**)(s + 4);
if (n != (uint8_t*)0) {
    for (;;) {
        uint32_t h = *(uint32_t*)(n + 8);
        if (h != 0) {
            SVC_23(h);
            *(uint32_t*)(n + 8) = 0;
        }
        uint8_t* head = *(uint8_t**)(s + 4);
        uint8_t* cur = n;
        uint8_t* tmp = head;
        if (tmp != (uint8_t*)0) {
            tmp = *(uint8_t**)tmp;
        }
        if (tmp == cur) {
            break;
        }
        n = *(uint8_t**)(cur + 4);
        if (n == (uint8_t*)0) {
            break;
        }
    }
}
while (*(uint32_t*)(s + 0x24) != 0) {
    FUN_00107730(t);
    FUN_001082c4(PTR_00283728, 0);
    FUN_001076a8(t);
}
*(uint8_t*)(s + 0x41) = 0;
FUN_00107730(t);
FUN_00281f98(s);
void* obj = *(void**)(s + 0x48);
void* a1 = *(void**)(s + 0x44);
void** vtbl = *(void***)obj;
((void (*)(void*, void*))vtbl[1])(obj, a1);
*(uint32_t*)(s + 0x44) = 0;
*(uint32_t*)(s + 0x48) = 0;
}
