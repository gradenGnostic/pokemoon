// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60();
void FUN_00242d9c(void*, uint16_t, int32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, int32_t);
void FUN_002343fc(void*, void*, int32_t);
void FUN_001e8150(void*, uint32_t);
int32_t FUN_004843bc(void*, int32_t);
int32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" int32_t Auto_0021b148(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0021b148");
extern "C" int32_t Auto_0021b148(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0 + 0x10;
void* param2 = arg1;
void* param3 = arg2;
uint32_t param4 = arg3;

uint8_t sp[0x48];
FUN_002389c4(sp);

void* r6 = (uint8_t*)FUN_00245a60() + 0x50;
{
    void* vptr = *reinterpret_cast<void**>(r6);
    typedef void (*VFn)(void*);
    VFn fn = reinterpret_cast<VFn>(*reinterpret_cast<void**>((uint8_t*)vptr + 8));
    fn(r6);
}

FUN_00242d9c(sp, *reinterpret_cast<uint16_t*>(self + 0x20), 1);

if (!FUN_0024310c(sp, param2)) {
    {
        void* vptr = *reinterpret_cast<void**>(r6);
        typedef void (*VFn)(void*);
        VFn fn = reinterpret_cast<VFn>(*reinterpret_cast<void**>((uint8_t*)vptr + 12));
        fn(r6);
    }
    FUN_00238b34(sp);
    return 0;
}

FUN_00242d80(sp, 0xa);

void** p3 = (void**)param3;
void* begin = p3[0];
void* end = p3[1];
int32_t count = (int32_t)(((uint8_t*)end - (uint8_t*)begin) / 4);
FUN_002343fc(sp, &count, 4);

for (void* it = begin; (uint8_t*)it < (uint8_t*)end; it = (uint8_t*)it + 4) {
    FUN_002343fc(sp, it, 4);
}

if (param2 != 0) {
    FUN_001e8150(param2, param4);
}

int32_t result = 0;
if (*reinterpret_cast<uint8_t*>(self + 0x34) && FUN_004843bc(self, 0x10)) {
    {
        void* vptr = *reinterpret_cast<void**>(r6);
        typedef void (*VFn)(void*);
        VFn fn = reinterpret_cast<VFn>(*reinterpret_cast<void**>((uint8_t*)vptr + 12));
        fn(r6);
    }
    result = FUN_001a0ecc(self, param2, sp);
} else {
    result = FUN_001a0ecc(self, param2, sp);
    {
        void* vptr = *reinterpret_cast<void**>(r6);
        typedef void (*VFn)(void*);
        VFn fn = reinterpret_cast<VFn>(*reinterpret_cast<void**>((uint8_t*)vptr + 12));
        fn(r6);
    }
}

FUN_00238b34(sp);
return result;
}
