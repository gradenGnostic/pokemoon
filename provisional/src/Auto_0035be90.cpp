// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_00489304(void* arg0, void* arg1);
extern "C" void FUN_002b091c(void* arg0, void* arg1);
extern "C" void FUN_002b08e8(void* arg0);
extern "C" void FUN_002ad700(void* arg0, void* arg1);
extern "C" void FUN_002ad6c8(void* arg0);
extern "C" void FUN_002acd70(void* arg0, void* arg1);
extern "C" void FUN_002acd3c(void* arg0);
extern "C" int32_t Auto_0035be90(void* arg0, uint32_t arg1) __asm__("Auto_0035be90");
extern "C" int32_t Auto_0035be90(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if ((uint32_t)*(uint8_t*)(self + 0x670) <= arg1) {
    return 0;
}
uint8_t* base = *(uint8_t**)(self + 0x66c);
void** entryPtr = (void**)(base + arg1 * 4);
void* entry = *entryPtr;
if (entry == 0) {
    return 0;
}
void* fieldB0 = *(void**)((uint8_t*)entry + 0xB0);
int32_t kind = FUN_00489304(*(void**)(self + 0xC), fieldB0);
void* tmp = (void*)0;
int32_t result = 0;
if (kind == 1) {
    FUN_002b091c(&tmp, (void*)entryPtr);
    void* obj = tmp;
    if (obj != (void*)0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        int32_t (*fn)(void*) = *(int32_t (**)(void*))(vtbl + 0x14);
        if (fn(obj) != 0) {
            result = 1;
        }
    }
    FUN_002b08e8(&tmp);
    return result;
} else if (kind == 2) {
    FUN_002ad700(&tmp, (void*)entryPtr);
    void* obj = tmp;
    if (obj != (void*)0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        int32_t (*fn)(void*) = *(int32_t (**)(void*))(vtbl + 0x14);
        if (fn(obj) != 0) {
            result = 1;
        }
    }
    FUN_002ad6c8(&tmp);
    return result;
} else if (kind == 3) {
    FUN_002acd70(&tmp, (void*)entryPtr);
    void* obj = tmp;
    if (obj != (void*)0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        int32_t (*fn)(void*) = *(int32_t (**)(void*))(vtbl + 0x14);
        if (fn(obj) != 0) {
            result = 1;
        }
    }
    FUN_002acd3c(&tmp);
    return result;
}
return 0;
}
