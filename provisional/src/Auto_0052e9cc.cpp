// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0052e9cc(uint32_t* arg0, uint32_t arg1, int32_t arg2, void* arg3, void* arg4) __asm__("Auto_0052e9cc");
extern "C" uint32_t Auto_0052e9cc(uint32_t* arg0, uint32_t arg1, int32_t arg2, void* arg3, void* arg4) {
uint32_t* o = arg0;
uint32_t* obj4 = (uint32_t*)(uintptr_t)o[1];
uint32_t* obj8 = (uint32_t*)(uintptr_t)o[2];
uint32_t param2 = arg1;
int32_t param3 = arg2;
void* param4 = arg3;
void* param5 = arg4;
uint32_t* funcs = (uint32_t*)(uintptr_t)obj4[9];
if (param3 != 0) {
    if (param4 == 0) param4 = (void*)(uintptr_t)obj8[5];
    if ((int32_t)(uintptr_t)param4 == param3) {
        void (*f)(void*) = (void (*)(void*))(uintptr_t)funcs[1];
        f(param5);
    } else {
        void (*f)(void*) = (void (*)(void*))(uintptr_t)funcs[0];
        f(param5);
    }
} else {
    int32_t count = (int32_t)obj8[3];
    if (count > 0) {
        uint32_t* p = (uint32_t*)param4;
        uint32_t* ip = p + (count - 1);
        if (count & 1) {
            ip += 1;
            *ip = 0;
        }
        int32_t pairs = count >> 1;
        while (pairs != 0) {
            *(ip + 1) = 0;
            pairs -= 1;
            *(ip + 2) = 0;
            ip += 2;
        }
    }
    param5 = param4;
}
uint32_t v58 = obj8[22];
void (*cb)(uint32_t, void*, uint32_t, int32_t, uint32_t) = (void (*)(uint32_t, void*, uint32_t, int32_t, uint32_t))(uintptr_t)funcs[2];
cb(param2, param5, obj8[11], (int32_t)obj8[3], v58);
return 0;
}
