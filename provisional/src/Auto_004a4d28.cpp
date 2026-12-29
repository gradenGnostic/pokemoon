// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_004a4d28(void* arg0, uint32_t arg1) __asm__("_ZNK7poke_3d5model17CharaModelFactory14CanUnloadModelEj");
extern "C" void* Auto_004a4d28(void* arg0, uint32_t arg1) {
uint8_t* self=(uint8_t*)arg0;
uint32_t* p=*(uint32_t**)(self+0x14);
if (*p<=(uint32_t)arg1) return (void*)0;
uint8_t* base=*(uint8_t**)(self+0x0C);
return (void*)(base+(uint32_t)arg1*44U);
}
