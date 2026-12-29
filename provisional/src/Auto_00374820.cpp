// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003AD868(void* arg0, void* arg1);
extern "C" void Auto_00374820(void* arg0, void* arg1) __asm__("_ZN5Field10FieldSound9SetReverbEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_00374820(void* arg0, void* arg1) {
uint8_t sp[0x30];
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(sp + 0x2c) = 0;
*(uint8_t*)(sp + 0x2d) = 0;
*(uint32_t*)(sp + 0x0c) = 0;
*(uint32_t*)(sp + 0x10) = 0x1360u - (0x5a0u >> 2);
*(uint32_t*)(sp + 0x14) = 1;
*(uint32_t*)(sp + 0x00) = 0x460u;
*(uint32_t*)(sp + 0x04) = 0x5a0u;
*(uint32_t*)(sp + 0x08) = 0x1360u;
*(float*)(sp + 0x18) = *(float*)0x00374898;
*(float*)(sp + 0x1c) = *(float*)0x0037489C;
*(float*)(sp + 0x24) = *(float*)0x003748A0;
*(float*)(sp + 0x28) = *(float*)0x003748A4;
*(uint32_t*)(sp + 0x20) = (uint32_t)(uintptr_t)sp;
sub_003AD868(arg1, sp + 0x0c);
*(uint8_t*)(self + 0x10) = 1;
return;
}
