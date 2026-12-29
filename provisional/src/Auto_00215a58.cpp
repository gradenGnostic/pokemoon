// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00215b94;
extern int32_t DAT_00215b98;
void* FUN_00190d9c(uint32_t size);
void FUN_001796c8(void* out);
extern "C" void* Auto_00215a58(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00215a58");
extern "C" void* Auto_00215a58(void* arg0, int32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* sub = self + 4;
uint32_t vptr = DAT_00215b94;

*(uint32_t*)(self + 0x00) = vptr;
*(uint32_t*)(self + 0x04) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint8_t*)(self + 0x1c) = 0;
*(uint8_t*)(self + 0x1d) = (uint8_t)vptr;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x0c) = 0;
*(uint32_t*)(self + 0x08) = 0;

uint8_t* block = (uint8_t*)FUN_00190d9c(0x0c);
uint8_t* buf = (uint8_t*)FUN_00190d9c(0x300);
*(uint8_t**)(block + 8) = buf;
*(uint32_t*)(block + 0) = *(uint32_t*)(sub + 0);
*(uint32_t*)(block + 4) = 0x20;
*(uint8_t**)(sub + 0) = block;

uint8_t* bufp = *(uint8_t**)(block + 8);
*(uint8_t**)(sub + 8) = bufp;
*(uint8_t**)(sub + 0x0c) = bufp + 0x300;

uint8_t* cursor = *(uint8_t**)(sub + 8);
*(uint8_t**)(sub + 8) = cursor + 0x18;
*(uint32_t*)(cursor + 8) = 0;
*(uint32_t*)(cursor + 0x0c) = 0;
cursor[0] = 0;
*(uint8_t**)(sub + 0x10) = cursor;
*(uint32_t*)(cursor + 4) = 0;
uint8_t* node = *(uint8_t**)(sub + 0x10);
*(uint8_t**)(node + 8) = node;
*(uint8_t**)(node + 0x0c) = node;

FUN_001796c8(self + 0x20);
uint32_t tmp[2];
FUN_001796c8((void*)tmp);

uint64_t base = ((uint64_t)tmp[1] << 32) | (uint64_t)tmp[0];
int64_t adjusted = (int64_t)base + (int64_t)(int32_t)arg1;
*(uint32_t*)(self + 0x28) = (uint32_t)((uint64_t)adjusted & 0xFFFFFFFFu);
*(uint32_t*)(self + 0x2c) = (uint32_t)(((uint64_t)adjusted >> 32) & 0xFFFFFFFFu);

int64_t deadline = adjusted + (int64_t)DAT_00215b98;
*(uint32_t*)(self + 0x30) = (uint32_t)((uint64_t)deadline & 0xFFFFFFFFu);
*(uint32_t*)(self + 0x34) = (uint32_t)(((uint64_t)deadline >> 32) & 0xFFFFFFFFu);

*(uint8_t*)(self + 0x38) = 1;
*(uint32_t*)(self + 0x3c) = 0;
*(uint32_t*)(self + 0x44) = (uint32_t)arg2;
*(uint32_t*)(self + 0x40) = 0;
return arg0;
}
