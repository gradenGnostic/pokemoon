// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
int32_t FUN_00485284(void* arg0);
uint8_t* FUN_00485294(void* arg0);
uint8_t* FUN_0029e634(void* arg0, void* arg1);
void FUN_0029e300(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0034fab4(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0034fab4");
extern "C" uint32_t Auto_0034fab4(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
if (*(self + 2) != 0u) return FUN_0035be88(0u, 0u, 0u, 0u);
int32_t count = FUN_00485284(self + 0x0Cu);
if (count == 0) {
    uint8_t* obj = *(uint8_t**)((uint8_t*)arg1 + 0x10);
    uint8_t* vtbl = *(uint8_t**)obj;
    (*(void (**)(void*, void*, uint32_t, uint32_t))(vtbl + 0x34))(obj, *(void**)(self + 8), 1u, arg2);
} else {
    uint8_t* data = FUN_00485294(self + 0x0Cu);
    for (int32_t i = 0; i < count; i++) {
        uint8_t* found = FUN_0029e634(*(void**)((uint8_t*)arg1 + 0x14), data + i * 36);
        if (found != 0) FUN_0029e300(found, *(void**)(self + 8), arg2);
    }
}
*(self + 3) = (uint8_t)arg2;
*(self + 2) = 1u;
*(void**)(self + 0x20) = arg1;
return 1u;
}
