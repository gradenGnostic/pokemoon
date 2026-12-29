// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void Func_003C1780(void*, uint32_t, uint32_t);
void Func_003C0FB8(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_003c1ff0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("_ZN10BattleInst10BattleInst54WordSetBinstTrainerTypeNameAndTrainerNameFromTrainerNoEtttt");
extern "C" void* Auto_003c1ff0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
void* manager = *(void**)(self + 0x1318);
void* object = *(void**)((uint8_t*)manager + 0x34);
void* words = *(void**)((uint8_t*)object + 0x20);
uint8_t* entry = self + arg4 * 4;
void* type_name_ptr = *(void**)(entry + 0xC);
uint16_t type_name_id = *(uint16_t*)type_name_ptr;
Func_003C1780(words, arg2, (uint32_t)type_name_id);
uint32_t trainer_value = *(uint32_t*)(self + 0x132C);
uint32_t entry_value = *(uint32_t*)(entry + 0x4);
Func_003C0FB8(words, arg3, trainer_value, entry_value, 0U);
return words;
}
