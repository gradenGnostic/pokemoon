// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t Func_492da4(void*);
uint32_t Func_492d4c(void*,uint32_t);
extern "C" int32_t Auto_00439244(void* arg0, void* arg1) __asm__("_ZN8Savedata10ResortSave24PokemonCountHotSpaAndGimEPN3pml8pokepara9CoreParamE");
extern "C" int32_t Auto_00439244(void* arg0, void* arg1) {
void* core=arg1;
int32_t count=0;
for (int32_t i=0; i < 0x12; ++i) {
 void* ptr=(void*)((uintptr_t)arg0 + (uint32_t)i * 236u + 0x453Eu);
 (*reinterpret_cast<void (**)(void*,void*)>(*reinterpret_cast<void**>(core)))(core,ptr);
 if (Func_492da4(core) == 0u) {
  if (Func_492d4c(core,2u) == 0u) ++count;
 }
}
for (int32_t i=0; i < 0x12; ++i) {
 void* ptr=(void*)((uintptr_t)arg0 + (uint32_t)i * 236u + 0x34A6u);
 (*reinterpret_cast<void (**)(void*,void*)>(*reinterpret_cast<void**>(core)))(core,ptr);
 if (Func_492da4(core) == 0u) {
  if (Func_492d4c(core,2u) == 0u) ++count;
 }
}
return count;
}
