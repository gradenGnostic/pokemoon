// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100ea4(void*);
int32_t FUN_0017d6f0(void*, void*, uint32_t, uint32_t);
extern uint32_t DAT_0019b290;
extern "C" uint32_t Auto_0019b1e8(int32_t* arg0) __asm__("Auto_0019b1e8");
extern "C" uint32_t Auto_0019b1e8(int32_t* arg0) {
int32_t* obj = arg0;
void** vt = *(void***)obj;
void* res = ((void*(*)(void*))vt[11])(obj);
if (*(uint8_t*)((uint8_t*)res + 8) == 0) return 1;
if (*(uint8_t*)((uint8_t*)obj + 0xfd) != 0) return 1;
int32_t* p = (int32_t*)obj[0x134 / 4];
if (p != 0) {
    if (FUN_00100ea4((void*)p) != 0) {
        int32_t* p2 = (int32_t*)obj[0x134 / 4];
        obj[0x114 / 4] = 0;
        obj[0x118 / 4] = 0;
        uint32_t c = DAT_0019b290;
        uint32_t rev = ((c & 0xFF00FF00u) >> 8) | ((c & 0x00FF00FFu) << 8);
        *(uint8_t*)((uint8_t*)obj + 0x115) = 2;
        *(uint16_t*)((uint8_t*)obj + 0x116) = (uint16_t)(((c & 0xFFu) << 8) | ((c >> 8) & 0xFFu));
        if (FUN_0017d6f0((uint8_t*)obj + 0x110, (void*)p2, rev, 2) == 0) return 1;
    }
}
uint32_t x = *(uint32_t*)((uint8_t*)obj + 0x118);
x = ((x & 0x000000FFu) << 24) | ((x & 0x0000FF00u) << 8) | ((x & 0x00FF0000u) >> 8) | (x >> 24);
*(uint8_t*)((uint8_t*)obj + 0xfd) = (x != 0) ? 1 : 0;
return 1;
}
