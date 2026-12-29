// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_ptr_001e7360;
void FUN_0058c7e0(void* arg0, void* arg1, void* arg2);
void FUN_00594d0c(void* arg0, void* arg1);
void FUN_0058ca34(void* arg0, void* arg1);
void FUN_0058c9bc(void* arg0);
extern "C" void Auto_001e728c(void* arg0, int32_t* arg1) __asm__("Auto_001e728c");
extern "C" void Auto_001e728c(void* arg0, int32_t* arg1) {
int32_t beginSigned = arg1[0];
int32_t endSigned = arg1[1];
uint32_t begin = (uint32_t)beginSigned;
uint32_t endp = (uint32_t)endSigned;
uint32_t countBytes = endp - begin;
uint32_t sum = 0;
uint32_t idx = 0;
int32_t count = (int32_t)countBytes >> 3;
while (idx < (uint32_t)count) {
    uint32_t* elem = (uint32_t*)(uintptr_t)(begin + idx * 8);
    idx++;
    sum += elem[1];
}
uint32_t total = sum + 4;
uintptr_t vec[3];
vec[0] = 0;
vec[1] = 0;
vec[2] = 0;
uint32_t i = 0;
while (i < 3) {
    uint32_t pairv[2];
    pairv[0] = g_ptr_001e7360[i];
    pairv[1] = total;
    if (vec[1] == vec[2]) {
        FUN_0058c7e0((void*)vec, (void*)(uintptr_t)vec[1], (void*)pairv);
    } else {
        uintptr_t oldEnd = vec[1];
        vec[1] = oldEnd + 8;
        if (oldEnd != 0) {
            *(uint32_t*)(oldEnd + 0) = pairv[0];
            *(uint32_t*)(oldEnd + 4) = pairv[1];
        }
    }
    i++;
}
FUN_00594d0c((void*)(uintptr_t)vec[0], (void*)(uintptr_t)vec[1]);
FUN_0058ca34(arg0, (void*)vec);
FUN_0058c9bc((void*)vec);
}
