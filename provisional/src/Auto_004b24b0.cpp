// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00167238(void* arg0, void* arg1);
extern "C" uint64_t Auto_004b24b0(void* arg0) __asm__("Auto_004b24b0");
extern "C" uint64_t Auto_004b24b0(void* arg0) {
uint32_t local0 = 0;
uint32_t local1 = 0;
uint32_t buf[3];
uint8_t* obj = (uint8_t*)arg0 - 4;
uint8_t* vt = *(uint8_t**)obj;
uint32_t res = ((uint32_t (*)(uint8_t*))*(void**)(vt + 0x10))(obj);
if (res != 0) {
    if ((int32_t)FUN_00167238((void*)buf, (void*)&local0) < 0) {
        local0 = 0;
        local1 = 0;
    }
}
return ((uint64_t)local1 << 32) | (uint64_t)local0;
}
