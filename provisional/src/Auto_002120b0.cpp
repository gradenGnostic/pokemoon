// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_00212228;
void* FUN_00230240(void* arg0, uint32_t arg1, void* arg2);
void* FUN_001e82f0(void* arg0, uint32_t arg1);
void* FUN_0017c9ac(void* arg0);
void* FUN_00190d9c(uint32_t arg0);
void* FUN_0017b918(void* arg0);
void* FUN_00240cb0(void* arg0);
void* FUN_0017b890(void* arg0, void* arg1);
void FUN_002329f4(void* arg0, uint32_t arg1);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_00240ce4(void* arg0, void* arg1);
extern "C" void* Auto_002120b0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint64_t arg4, uint32_t* arg5, uint32_t arg6) __asm__("Auto_002120b0");
extern "C" void* Auto_002120b0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint64_t arg4, uint32_t* arg5, uint32_t arg6) {
uint8_t local_24[16];
uint32_t local_10[2];
uint32_t local_18[2];
uint32_t local_c;
uint8_t* p;
uint8_t* pcur;
uint8_t* r5;
uint8_t* list;
uint8_t* node;
uint8_t* buf;
uint8_t* t;
uint8_t* obj;
void* tmp2;
uint32_t linked;

p = (uint8_t*)FUN_00230240(arg0, 2u, (void*)local_24);
*(uint32_t*)p = g_literal_00212228;
p = p + 0x40;
p = (uint8_t*)FUN_001e82f0((void*)p, 0u);
p = (uint8_t*)FUN_001e82f0((void*)(p + 0x88), 0u);
p = (uint8_t*)FUN_0017c9ac((void*)(p + 0x78));
pcur = p;

*(uint32_t*)(pcur + 0x60) = arg1;
*(uint32_t*)(pcur + 0x68) = 0u;
*(uint32_t*)(pcur + 0x6c) = 0u;
*(uint32_t*)(pcur + 0x70) = 0u;
*(uint32_t*)(pcur + 0x74) = 0u;
*(uint32_t*)(pcur + 0x78) = 0u;
*(uint32_t*)(pcur + 0x7c) = 0u;

r5 = pcur - 0x140;
list = pcur + 0x68;

node = (uint8_t*)FUN_00190d9c(0xcu);
buf = (uint8_t*)FUN_00190d9c(0x7cu);
*(void**)(node + 8) = (void*)buf;
*(uint32_t*)(node + 0) = *(uint32_t*)list;
*(uint32_t*)(node + 4) = 1u;
*(void**)list = (void*)node;
*(void**)(list + 8) = *(void**)(node + 8);
*(uint8_t**)(list + 0x0c) = *(uint8_t**)(node + 8) + 0x7c;
*(void**)(list + 0x10) = *(void**)(node + 8);
*(uint8_t**)(list + 8) = *(uint8_t**)(node + 8) + 0x7c;
*(void**)(*(uint8_t**)(node + 8)) = *(void**)(node + 8);
*(void**)(*(uint8_t**)(list + 0x10) + 4) = *(void**)(list + 0x10);

t = (uint8_t*)FUN_0017b918((void*)(r5 + 0x1c0));
t = (uint8_t*)FUN_00240cb0((void*)(t + 0x68));
t = (uint8_t*)FUN_0017b890((void*)(t + 0x0c), arg2);
*(uint32_t*)(t + 0x68) = (uint32_t)arg4;
*(uint32_t*)(t + 0x6c) = (uint32_t)(arg4 >> 32);
obj = t - 0x234;

*(uint32_t*)(obj + 0x2a4) = *arg5;
*(uint32_t*)(obj + 0x2a8) = 0u;
*(uint32_t*)(obj + 0x2ac) = 0u;
*(uint32_t*)(obj + 0x2b8) = 0u;
*(uint8_t*)(obj + 0x3a) = 0u;

FUN_002329f4((void*)local_10, arg6);
*(uint32_t*)(obj + 0x2a8) = local_10[0];
*(uint32_t*)(obj + 0x2ac) = local_10[1];

local_c = 0x00010001u;
tmp2 = FUN_00240c90((void*)local_18, (void*)&local_c);
FUN_00240ce4((void*)(obj + 0x228), tmp2);

*(uint32_t*)(obj + 0xb8) = 0u;
*(uint32_t*)(obj + 0xbc) = 0u;
*(uint32_t*)(obj + 0xc0) = 0u;
*(uint32_t*)(obj + 0x2b0) = 0u;
*(uint32_t*)(obj + 0x2b4) = 0u;
*(uint32_t*)(obj + 0x1a4) = 0u;

linked = *(uint32_t*)(obj + 0x2a4);
if (linked != 0u) {
    *(uint32_t*)(linked + 0x1b4) = (uint32_t)(uintptr_t)obj;
}
return (void*)obj;
}
