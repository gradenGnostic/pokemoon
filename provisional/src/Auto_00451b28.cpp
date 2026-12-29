// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0048ee3c(void*, uint32_t);
extern void* FUN_00499674(void*, uint32_t);
extern void* FUN_00461340(void*, uint32_t, uint32_t);
extern void FUN_00311070(void*, void*, void*);
extern uint32_t FUN_00448fa0(void*);
extern void FUN_00310988(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void FUN_00311314(void*, void*, void*);
extern const uint32_t LIT_00451c98;
extern const uint32_t LIT_00451ca0;
extern const uint32_t LIT_00451ca4;
extern "C" void Auto_00451b28(void* arg0, void* arg1) __asm__("Auto_00451b28");
extern "C" void Auto_00451b28(void* arg0, void* arg1) {
if (arg1 == 0) {
    return;
}

uint8_t* base = (uint8_t*)arg0;
void* fp = *(void**)(base + 0x60);
void* sl = FUN_0048ee3c(fp, 0);
void* holder = *(void**)(base + 0xa0);
void* msgBank = *(void**)((uint8_t*)holder + 0x30);

void* text0 = FUN_00499674(sl, LIT_00451c98);
void* fmt0 = FUN_00461340(msgBank, 0x2b, 0x29);
FUN_00311070(fp, text0, fmt0);

uint32_t elapsed = FUN_00448fa0(arg1);
uint32_t minutes = (elapsed % 3600u) / 60u;
uint32_t seconds = elapsed % 60u;

void* text1 = FUN_00499674(sl, LIT_00451ca0);
FUN_00310988(fp, 0, minutes, 2, 2, 1);
void* fmt1 = FUN_00461340(msgBank, 0x2b, 0x30);
FUN_00311314(fp, text1, fmt1);

void* text2 = FUN_00499674(sl, LIT_00451ca4);
void* fmt2 = FUN_00461340(msgBank, 0x2b, 0x31);
FUN_00311070(fp, text2, fmt2);

void* text3 = FUN_00499674(sl, 0x15d);
FUN_00310988(fp, 0, seconds, 2, 2, 1);
void* fmt3 = FUN_00461340(msgBank, 0x2b, 0x30);
FUN_00311314(fp, text3, fmt3);
}
