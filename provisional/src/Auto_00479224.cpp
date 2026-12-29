// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b020(void* arg0);
void FUN_001794d4(void* arg0, const void* arg1);
int32_t FUN_00480980(const void* arg0, const void* arg1);
void FUN_00236f84(void* arg0);
int32_t FUN_0010076c(const char* arg0, char** arg1, int32_t arg2);
void FUN_0017a8f0(void* arg0, void* arg1, const void* arg2, uint32_t arg3);
extern uint32_t DAT_00479388;
extern "C" uint32_t Auto_00479224(void* arg0, const int16_t* arg1, uint32_t arg2) __asm__("Auto_00479224");
extern "C" uint32_t Auto_00479224(void* arg0, const int16_t* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t result = arg2;
if (*(self + 0x64) == 0) {
    FUN_0017b020(arg0);
}
{
    uint8_t key1[8];
    *(uint32_t*)key1 = DAT_00479388;
    FUN_001794d4(key1 + 4, arg1);
    uint8_t* header = *(uint8_t**)(self + 0x1c);
    uint8_t* node = *(uint8_t**)(header + 4);
    uint8_t* found = header;
    while (node != 0) {
        if (FUN_00480980(node + 0x10, key1) == 0) {
            found = node;
            node = *(uint8_t**)(node + 8);
        } else {
            node = *(uint8_t**)(node + 0x0c);
        }
    }
    uint8_t* map_end = *(uint8_t**)(self + 0x1c);
    uint8_t* result_node = map_end;
    if (found != map_end) {
        if (FUN_00480980(key1, found + 0x10) == 0) {
            result_node = found;
        } else {
            result_node = map_end;
        }
    }
    FUN_00236f84(key1);
    if (result_node != *(uint8_t**)(self + 0x1c)) {
        result = *(uint32_t*)(result_node + 0x18);
        return result;
    }
}
{
    uint8_t key2[8];
    *(uint32_t*)key2 = DAT_00479388;
    FUN_001794d4(key2 + 4, arg1);
    uint8_t* header = *(uint8_t**)(self + 0x38);
    uint8_t* node = *(uint8_t**)(header + 4);
    uint8_t* found = header;
    while (node != 0) {
        if (FUN_00480980(node + 0x10, key2) == 0) {
            found = node;
            node = *(uint8_t**)(node + 8);
        } else {
            node = *(uint8_t**)(node + 0x0c);
        }
    }
    uint8_t* map_end = *(uint8_t**)(self + 0x38);
    uint8_t* result_node = map_end;
    if (found != map_end) {
        if (FUN_00480980(key2, found + 0x10) == 0) {
            result_node = found;
        } else {
            result_node = map_end;
        }
    }
    FUN_00236f84(key2);
    if (result_node != *(uint8_t**)(self + 0x38)) {
        const char* s = *(const char**)(result_node + 0x1c);
        result = (uint32_t)FUN_0010076c(s, (char**)0, 10);
        uint8_t tmp[8];
        FUN_0017a8f0(tmp, arg0, arg1, result);
        return result;
    }
}
return result;
}
