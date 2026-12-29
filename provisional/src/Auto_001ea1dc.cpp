// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t func_00284208(uint32_t* out_count, void* entries, uint32_t count, uint32_t param);
extern int32_t func_00283544(int32_t result, uint32_t sign_flag);
extern "C" uint32_t Auto_001ea1dc(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ea1dc");
extern "C" uint32_t Auto_001ea1dc(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
struct Desc {
    uintptr_t value;
    uint32_t kind;
    uint32_t status;
};
Desc work[8];
for (uint32_t i = 0; i < 8u; ++i) {
    work[i].value = 0;
    work[i].kind = 0;
    work[i].status = 0;
}
uint32_t out_count = 0;
uint8_t* base = static_cast<uint8_t*>(arg1);
for (uint32_t i = 0; i < arg2; ++i) {
    uint8_t* item = base + static_cast<uintptr_t>(i) * 8u;
    const uint8_t* object = *reinterpret_cast<const uint8_t* const*>(item);
    work[i].value = *reinterpret_cast<const uintptr_t*>(object + 8);
    work[i].kind = 0;
    work[i].status = 0;
    item[5] = 0;
    uint8_t flags = item[4];
    if ((flags & 1u) != 0u) {
        work[i].kind = 3u;
    }
    if ((flags & 2u) != 0u) {
        work[i].kind = 8u;
    }
}
int32_t rc = func_00284208(&out_count, work, arg2, arg3);
if (rc < 0) {
    rc = func_00283544(rc, 1u);
} else {
    rc = static_cast<int32_t>(out_count);
}
if (rc <= 0) {
    return 0u;
}
if (arg2 == 0u) {
    return 1u;
}
for (uint32_t i = 0; i < arg2; ++i) {
    uint8_t* item = base + static_cast<uintptr_t>(i) * 8u;
    uint32_t st = work[i].status;
    if ((st & 3u) != 0u) {
        item[5] = static_cast<uint8_t>(item[5] | 1u);
    }
    if ((st & 8u) != 0u) {
        item[5] = static_cast<uint8_t>(item[5] | 2u);
    }
}
return 1u;
}
