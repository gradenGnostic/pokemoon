// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_00479d24(void* arg0, void* arg1, void* arg2) __asm__("Auto_00479d24");
extern "C" bool Auto_00479d24(void* arg0, void* arg1, void* arg2) {
void* root = *(void**)((uint8_t*)arg0 + 0x14);
void* cur = *(void**)((uint8_t*)root + 0x4);
void* cand = root;
uint16_t keyLow = *(uint16_t*)((uint8_t*)arg1 + 6);
uint32_t keyHigh = *(uint32_t*)((uint8_t*)arg1 + 8);
while (cur != 0) {
    uint16_t curLow = *(uint16_t*)((uint8_t*)cur + 0x16);
    uint32_t curHigh = *(uint32_t*)((uint8_t*)cur + 0x18);
    bool less = (int32_t)curHigh < (int32_t)keyHigh || ((int32_t)curHigh == (int32_t)keyHigh && curLow < keyLow);
    if (less) cur = *(void**)((uint8_t*)cur + 0xc);
    else {
        cand = cur;
        cur = *(void**)((uint8_t*)cur + 0x8);
    }
}
void* found = root;
uint16_t candLow = *(uint16_t*)((uint8_t*)cand + 0x16);
uint32_t candHigh = *(uint32_t*)((uint8_t*)cand + 0x18);
bool ge = (int32_t)keyHigh > (int32_t)candHigh || ((int32_t)keyHigh == (int32_t)candHigh && keyLow >= candLow);
if (ge) found = cand;
if (found == root) return false;
*(uint32_t*)((uint8_t*)found + 0x50) = *(uint32_t*)((uint8_t*)arg0 + 0x20);
uint32_t* s1 = (uint32_t*)((uint8_t*)found + 0x34);
*(uint32_t*)((uint8_t*)arg2 + 4) = s1[0];
*(uint32_t*)((uint8_t*)arg2 + 8) = s1[1];
*(uint32_t*)((uint8_t*)arg2 + 12) = s1[2];
uint32_t* s2 = (uint32_t*)((uint8_t*)found + 0x40);
*(uint32_t*)((uint8_t*)arg2 + 0x10) = s2[0];
*(uint32_t*)((uint8_t*)arg2 + 0x14) = s2[1];
*(uint32_t*)((uint8_t*)arg2 + 0x18) = s2[2];
*(uint32_t*)((uint8_t*)arg2 + 0x1c) = *(uint32_t*)((uint8_t*)found + 0x4c);
return true;
}
