// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030f114;
extern void* DAT_0030e118;
void* FUN_003e7b08(void* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_00106398(void* arg0);
void* FUN_00107374(uint32_t arg0);
void* FUN_00358174(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void* FUN_004b4968(uint32_t arg0, void* arg1);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_0030dfb4(void* arg0) __asm__("Auto_0030dfb4");
extern "C" void* Auto_0030dfb4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = DAT_0030f114;
*(uint32_t*)(self + 0x04) = 0u;
*(uint32_t*)(self + 0x0C) = 0xFFFFFFFFu;
*(uint32_t*)(self + 0x08) = 0u;
*(uint32_t*)(self + 0x10) = 0u;
*(uint32_t*)(self + 0x14) = 0u;
uint8_t* base = (uint8_t*)FUN_003e7b08(self + 0x18);
uint8_t* r5 = base + 0x8084;
*(uint32_t*)(r5 + 0x00) = 0u;
*(uint32_t*)(r5 + 0x04) = 0u;
*(uint32_t*)(r5 + 0x08) = 0u;
*(uint32_t*)(r5 + 0x0C) = 0u;
*(uint32_t*)(r5 + 0x10) = 0u;
*(uint32_t*)(base + 0x7FE8 + 0xB0) = 0u;
*(uint32_t*)(base + 0x7FE8 + 0xB4) = 0u;
*(uint32_t*)(base + 0x7FE8 + 0xB8) = 0u;
FUN_002fe954(self + 0x80BC, 0x80u);
FUN_002fe954(self + 0x813C, 0x80u);
FUN_00106398(self + 4);
void* tmp = FUN_00107374(5u);
tmp = FUN_00358174(tmp, 0xFFFFFFFFu, 0x200000u, 0u, 0u, 0u);
*(void**)(self + 0x10) = tmp;
*(void**)(self + 0x14) = FUN_004b4968(0x40000u, tmp);
void* node = FUN_00105500(0x10u, *(void**)(self + 0x10));
if (node != 0) {
    uint8_t* n = (uint8_t*)node;
    *(uint32_t*)(n + 0x00) = 0u;
    *(uint32_t*)(n + 0x04) = 0u;
    *(uint32_t*)(n + 0x08) = 0u;
    *(uint8_t*)(n + 0x0C) = 0u;
}
*(void**)(r5 + 0x00) = node;
void* buf = FUN_004b4968(0x1000u, *(void**)(self + 0x10));
if (buf != 0) {
    buf = FUN_00100050(buf, DAT_0030e118, 0x10u, 0x100u);
}
*(void**)(r5 + 0x04) = buf;
*(uint32_t*)(r5 + 0x08) = 0x100u;
void* head = *(void**)(r5 + 0x00);
*(void**)((uint8_t*)head + 0x00) = head;
*(void**)((uint8_t*)head + 0x04) = head;
return self;
}
