// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_003ade48(void* arg0);
extern "C" int32_t Auto_003743f8(void* arg0, uint32_t arg1, void* arg2) __asm__("_ZN5Field10FieldSound17LoadFootSoundDataENS_10PlayerFormEPN4gfl24heap11CtrHeapBaseE");
extern "C" int32_t Auto_003743f8(void* arg0, uint32_t arg1, void* arg2) {
uint32_t old; (void)arg2; /* arg1 < 7 selects one of 7 literal pointers via jump table; exact literal values are not available in the supplied listing */ old = *(uint32_t*)((uint8_t*)arg0 + 0x20); if (old != 0) { fn_003ade48((void*)(uintptr_t)old); *(uint32_t*)((uint8_t*)arg0 + 0x20) = 0; } /* selected literal is stored to arg0+0x20 here by the original stm */ *(uint32_t*)((uint8_t*)arg0 + 0x24) = 0; return (int)(uintptr_t)((uint8_t*)arg0 + 0x20);
}
