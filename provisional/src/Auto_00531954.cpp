// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00140e8c(void*);
void FUN_001461a0(void*, void*);
void FUN_00140be8(void*, int32_t);
void FUN_00140ce8(void*, void*);
extern "C" uint32_t Auto_00531954(void* arg0) __asm__("Auto_00531954");
extern "C" uint32_t Auto_00531954(void* arg0) {
int32_t count = *(int32_t*)((uint8_t*)arg0 + 0x20);
int32_t i = 0;
*(int32_t*)((uint8_t*)arg0 + 8) = 0;
if (count > 0) {
    void** arr = *(void***)((uint8_t*)arg0 + 0x24);
    for (i = 0; i < count; ++i) FUN_00140e8c(arr[i]);
}
void* arr = *(void**)((uint8_t*)arg0 + 0x24);
FUN_001461a0(arr, *(void**)arg0);
FUN_00140be8((uint8_t*)arg0 + 0x28, 0);
FUN_00140ce8((uint8_t*)arg0 + 0x28, *(void**)arg0);
*(void**)((uint8_t*)arg0 + 0x24) = 0;
*(int32_t*)((uint8_t*)arg0 + 0x20) = 0;
return 0;
}
