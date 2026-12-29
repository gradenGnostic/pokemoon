// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*fn_486488_v14_t)(void*, void*, void*, const uint8_t*, float, float, float);
uint32_t FUN_00301170(const void* arg0);
extern "C" uint32_t Auto_00486488(void* arg0, void* arg1, void* arg2, const uint8_t* arg3, float arg4, float arg5, float arg6) __asm__("Auto_00486488");
extern "C" uint32_t Auto_00486488(void* arg0, void* arg1, void* arg2, const uint8_t* arg3, float arg4, float arg5, float arg6) {
uint8_t buf[256];
const uint8_t* path = arg3;
if (arg3[0] != (uint8_t)'/') {
    uint32_t nlen = FUN_00301170(arg3);
    const uint8_t* prefix = (const uint8_t*)arg0 + 12;
    uint32_t plen = FUN_00301170(prefix);
    if ((nlen + plen) >= 0x100) {
        return 0;
    }
    uint32_t i = 0;
    while (i < plen && i < 0xFF) {
        buf[i] = prefix[i];
        i++;
    }
    buf[i] = 0;
    uint32_t blen = FUN_00301170(buf);
    uint32_t maxAdd = 0xFF - blen;
    uint32_t toCopy = nlen + 1;
    if (toCopy > maxAdd) {
        toCopy = maxAdd;
    }
    uint32_t j = 0;
    while (j < toCopy && arg3[j] != 0) {
        buf[blen + j] = arg3[j];
        j++;
    }
    buf[blen + j] = 0;
    buf[0xFF] = 0;
    path = buf;
}
fn_486488_v14_t fn = *(fn_486488_v14_t*)((uint8_t*)(*(void**)arg0) + 0x14);
return fn(arg0, arg1, arg2, path, arg4, arg5, arg6);
}
