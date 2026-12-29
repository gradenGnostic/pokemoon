// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x358090(void*);
extern "C" uint32_t Auto_00430b5c(void* arg0) __asm__("_ZN8PokeTool31KawaigariParamOptionCoreManager8FinalizeEv");
extern "C" uint32_t Auto_00430b5c(void* arg0) {
sub_0x358090(*(void**)((uintptr_t)arg0 + 0x4));
*(uint8_t*)((uintptr_t)arg0 + 0xc) = 0;
*(uint32_t*)((uintptr_t)arg0 + 0x8) = 0;
return 1;
}
