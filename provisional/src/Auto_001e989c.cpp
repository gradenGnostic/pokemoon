// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00282a5c(uint32_t*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t);
int32_t FUN_00285de0(uint32_t*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t);
int32_t FUN_00283544(int32_t);
extern "C" uint32_t Auto_001e989c(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_001e989c");
extern "C" uint32_t Auto_001e989c(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t status = 0;
uint32_t tmp[4];
int32_t rc;
if (arg2 <= 0x2000) {
    rc = FUN_00282a5c(tmp + 3, *(uint32_t*)((uint8_t*)arg0 + 8), arg1, arg2, 4, 0, 8);
} else {
    rc = FUN_00285de0(tmp + 3, *(uint32_t*)((uint8_t*)arg0 + 8), arg1, arg2, 4, 0, 8);
}
{
    int32_t r1 = (int32_t)((uint32_t)rc >> 31);
    if (r1 == 0) rc = (int32_t)tmp[3];
    if (r1 != 0) rc = FUN_00283544(rc);
}
if (rc >= 0) {
    if (arg3 != 0) *arg3 = (uint32_t)rc;
} else if (rc == -0x26) {
    status = 4;
    void** vt = *(void***)arg0;
    ((void(*)(void*))vt[5])(arg0);
    ((void(*)(void*))vt[1])(arg0);
} else if (rc == -8) {
    status = 4;
} else if (rc == -6) {
    status = 2;
} else {
    status = 1;
}
void* base = *(void**)0x001E9984;
void (*cb)(uint32_t, void*, uint32_t, uint32_t*) = *(void (**)(uint32_t, void*, uint32_t, uint32_t*))((uint8_t*)base + 0x140);
cb(status, arg1, arg2, arg3);
return status;
}
