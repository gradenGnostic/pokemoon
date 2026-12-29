// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_33EA04(void*, void*);
void sub_33FCC0(void*, void*);
extern "C" void* Auto_00430c08(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("_ZN8PokeTool31KawaigariParamOptionCoreManagerC1EPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerE");
extern "C" void* Auto_00430c08(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
*(void**)(arg0 + 0) = arg3;
uint8_t sp[0x6C];
sp[0x54] = 0;
sp[0x55] = 0;
*(uint32_t*)(sp + 0x3C) = 0;
sp[0x56] = 1;
sp[0x44] = 0x10;
sp[0x4C] = 0xFF;
*(uint32_t*)(sp + 0x5C) = 0;
*(uint32_t*)(sp + 0x64) = 0;
*(uint32_t*)(sp + 0x58) = 0;
*(uint32_t*)(sp + 0x60) = 0;
*(uint32_t*)(sp + 0x48) = arg2;
*(uint32_t*)(sp + 0x40) = 0x112;
*(uint32_t*)(sp + 0x50) = arg2;
sub_33EA04(arg3, (void*)(sp + 0x3C));
*(uint32_t*)(sp + 0x30) = 0;
*(uint32_t*)(sp + 0x00) = 0;
sp[0x0C] = 0xFF;
*(uint32_t*)(sp + 0x18) = 0;
*(void**)(sp + 0x10) = (void*)((uintptr_t)arg0 + 4);
*(uint32_t*)(sp + 0x08) = 2;
sp[0x0D] = 0x10;
*(uint32_t*)(sp + 0x14) = 0;
sp[0x2C] = 0;
*(uint32_t*)(sp + 0x28) = 0;
*(uint32_t*)(sp + 0x34) = 0;
*(uint32_t*)(sp + 0x1C) = arg1;
*(uint32_t*)(sp + 0x38) = 0;
*(uint32_t*)(sp + 0x04) = 0x112;
*(uint32_t*)(sp + 0x20) = 0x80;
*(uint32_t*)(sp + 0x24) = arg2;
sub_33FCC0(arg3, (void*)sp);
*(uint32_t*)(arg0 + 8) = 0;
*(uint8_t*)(arg0 + 0x0C) = 0;
return arg0;
}
