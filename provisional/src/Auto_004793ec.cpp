// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001794d4(void*, const void*);
void FUN_00236f84(void*);
int32_t FUN_00480980(void*, void*);
extern uint8_t LIT_004794B4[];
extern uint8_t LIT_004794B8[];
extern uint8_t LIT_004794BC[];
extern "C" void Auto_004793ec(void* arg0, void* arg1) __asm__("Auto_004793ec");
extern "C" void Auto_004793ec(void* arg0, void* arg1) {
void* tmp[2];
tmp[0] = LIT_004794B8;
FUN_001794d4((void*)((uint8_t*)tmp + sizeof(void*)), LIT_004794B4);
uint8_t* root = *(uint8_t**)((uint8_t*)arg1 + 0x38);
uint8_t* node = *(uint8_t**)(root + 4);
uint8_t* it = root;
while (node != 0) {
    int32_t cmp = FUN_00480980((void*)(node + 0x10), (void*)tmp);
    if (cmp == 0) {
        it = node;
        node = *(uint8_t**)(node + 8);
    } else {
        node = *(uint8_t**)(node + 0xC);
    }
}
uint8_t* found = root;
if (it != root) {
    if (FUN_00480980((void*)tmp, (void*)(it + 0x10)) == 0) {
        found = it;
    }
}
FUN_00236f84((void*)tmp);
*(void**)arg0 = LIT_004794B8;
if (found != *(uint8_t**)((uint8_t*)arg1 + 0x38)) {
    FUN_001794d4((void*)((uint8_t*)arg0 + sizeof(void*)), *(void**)(found + 0x1C));
} else {
    FUN_001794d4((void*)((uint8_t*)arg0 + sizeof(void*)), LIT_004794BC);
}
return;
}
