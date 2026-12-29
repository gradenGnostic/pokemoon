// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107374(int32_t);
void* FUN_00105500(uint32_t, void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
int32_t FUN_00493bcc(void*, int32_t);
uint32_t FUN_00442b54(uintptr_t, uint32_t);
void* FUN_003f1fb4(void*);
void* FUN_0049b7d0(void*);
void FUN_0030181c(void*);
void* FUN_003f12fc(void*);
extern void* g_sb;
extern void* g_table[];
extern "C" uint32_t Auto_002d55d8(void* arg0, void* arg1) __asm__("Auto_002d55d8");
extern "C" uint32_t Auto_002d55d8(void* arg0, void* arg1) {
void* self = arg0;
void* param2 = arg1;
uint32_t state = *(uint32_t*)((uint8_t*)self + 0x28);
switch (state) {
case 0: {
void* r6 = FUN_00107374(5);
void* cookie = FUN_00107374(0xB);
void* mem = FUN_00105500(0x18, cookie);
if (mem != 0) {
*(uint32_t*)((uint8_t*)mem + 0x0) = 0;
*(uint32_t*)((uint8_t*)mem + 0x4) = 0;
*(uint32_t*)((uint8_t*)mem + 0x8) = 0;
*(uint32_t*)((uint8_t*)mem + 0xC) = 0;
*(uint32_t*)((uint8_t*)mem + 0x10) = 0;
*(uint8_t*)((uint8_t*)mem + 0x14) = 1;
}
*(void**)((uint8_t*)self + 0x1C) = mem;
void* obj = *(void**)((uint8_t*)self + 0x1C);
*(void**)((uint8_t*)obj + 0xC) = r6;
void* p24 = *(void**)((uint8_t*)param2 + 0x24);
*(void**)((uint8_t*)obj + 0x4) = *(void**)((uint8_t*)p24 + 0xC);
void* v = *(void**)((uint8_t*)p24 + 0x4);
*(void**)((uint8_t*)obj + 0x8) = (void*)((uint8_t*)v + 0xEA0);
uint8_t flag = *(uint8_t*)((uint8_t*)self + 0x2C);
*(uint8_t*)((uint8_t*)obj + 0x14) = (flag == 0) ? 1 : 0;
void* v2 = *(void**)((uint8_t*)p24 + 0x4);
uintptr_t diff = (uintptr_t)v2 - (uintptr_t)g_sb;
*(uint32_t*)((uint8_t*)obj + 0x10) = FUN_00442b54(diff, 0x64);
void* r5 = obj;
int32_t idx = FUN_00493bcc(*(void**)((uint8_t*)r5 + 0x4), 2);
if (idx == 0) {
FUN_001074bc(0, 0, 0);
} else {
*(void**)((uint8_t*)r5 + 0x0) = g_table[idx - 1];
}
void* o = *(void**)((uint8_t*)self + 0x1C);
void* h = FUN_003f1fb4(o);
*(void**)((uint8_t*)self + 0x18) = h;
*(uint32_t*)((uint8_t*)self + 0x28) = 1;
return 0;
}
case 1: {
void* h = *(void**)((uint8_t*)self + 0x18);
void* r = FUN_0049b7d0(h);
if (r != 0) return 0;
*(void**)((uint8_t*)self + 0x18) = 0;
void* o = *(void**)((uint8_t*)self + 0x1C);
if (o != 0) {
FUN_0030181c(o);
*(void**)((uint8_t*)self + 0x1C) = 0;
}
*(uint32_t*)((uint8_t*)self + 0x28) = 2;
return 0;
}
case 2: {
void* cookie2 = FUN_00107374(0xB);
void* mem2 = FUN_00105500(0x10, cookie2);
if (mem2 != 0) {
*(uint32_t*)((uint8_t*)mem2 + 0x0) = 0;
*(uint32_t*)((uint8_t*)mem2 + 0x4) = 0;
*(uint32_t*)((uint8_t*)mem2 + 0x8) = 0;
*(uint32_t*)((uint8_t*)mem2 + 0xC) = 0;
}
*(void**)((uint8_t*)self + 0x24) = mem2;
void* p24 = *(void**)((uint8_t*)param2 + 0x24);
void* obj = *(void**)((uint8_t*)self + 0x24);
*(void**)((uint8_t*)obj + 0x0) = *(void**)((uint8_t*)p24 + 0xC);
void* v = *(void**)((uint8_t*)p24 + 0x4);
*(void**)((uint8_t*)obj + 0x4) = (void*)((uint8_t*)v + 0xEA0);
uint8_t flag2 = *(uint8_t*)((uint8_t*)self + 0x2C);
*(uint8_t*)((uint8_t*)obj + 0xC) = (flag2 == 0) ? 1 : 0;
void* v2 = *(void**)((uint8_t*)p24 + 0x4);
uintptr_t diff2 = (uintptr_t)v2 - (uintptr_t)g_sb;
void* obj2 = *(void**)((uint8_t*)self + 0x24);
*(uint32_t*)((uint8_t*)obj2 + 0x8) = FUN_00442b54(diff2, 0x64);
void* h = FUN_003f12fc(*(void**)((uint8_t*)self + 0x24));
*(void**)((uint8_t*)self + 0x20) = h;
*(uint32_t*)((uint8_t*)self + 0x28) = 3;
return 0;
}
case 3: {
void* h = *(void**)((uint8_t*)self + 0x20);
void* r = FUN_0049b7d0(h);
if (r != 0) return 0;
*(void**)((uint8_t*)self + 0x20) = 0;
void* o = *(void**)((uint8_t*)self + 0x24);
if (o != 0) {
FUN_0030181c(o);
*(void**)((uint8_t*)self + 0x24) = 0;
}
*(uint32_t*)((uint8_t*)self + 0x28) = 4;
return 0;
}
case 4: {
return 1;
}
default: {
return 0;
}
}
}
