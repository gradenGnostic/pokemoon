// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0040c044(uint8_t* arg0, int32_t* arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0040c044");
extern "C" uint32_t Auto_0040c044(uint8_t* arg0, int32_t* arg1, uint32_t arg2, uint32_t* arg3) {
int32_t status;
uint32_t local;
void *created;

((void (*)(uint8_t *))(uintptr_t)0x0040C394u)(arg0);

if (*(uint32_t *)(arg0 + 8) != 0u) {
    /* svc 0x23 (CloseHandle) on *(uint32_t *)(arg0 + 8) */
    *(uint32_t *)(arg0 + 8) = 0u;
}

if (*(uint32_t *)(arg0 + 0x18) != 0u) {
    uint8_t *obj18 = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 0x18);
    uint32_t vptr = *(uint32_t *)(uintptr_t)obj18;
    ((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(vptr + 4u))(obj18);
    *(uint32_t *)(arg0 + 0x18) = 0u;
}

*(uint32_t *)(arg0 + 0x1C) = 0u;
*(uint32_t *)(arg0 + 0x20) = 0u;
*(uint32_t *)(arg0 + 0x10) = arg3[0];
*(uint32_t *)(arg0 + 0x14) = arg3[1];

local = 0u;
if (*(uint32_t *)(arg0 + 8) != 0u) {
    status = *(int32_t *)(uintptr_t)0x0040C170u;
} else {
    status = ((int32_t (*)(uint32_t *))(uintptr_t)0x00106320u)(&local);
    if (status >= 0) {
        *(uint32_t *)(arg0 + 8) = local;
        status = 0;
    }
}

if (status < 0) {
    ((void (*)(int32_t))(uintptr_t)0x00107750u)(status);
}

status = ((int32_t (*)(uint8_t *))(uintptr_t)0x00287304u)(arg0 + 8);
if (status != 0) {
    if (*(uint32_t *)(arg0 + 8) != 0u) {
        /* svc 0x23 (CloseHandle) on *(uint32_t *)(arg0 + 8) */
        *(uint32_t *)(arg0 + 8) = 0u;
    }
    return (uint32_t)status;
}

created = ((void *(*)(uint32_t, int32_t *, uint32_t))(uintptr_t)0x004B4A00u)(0x24u, arg1, 1u);
if (created != (void *)0) {
    created = ((void *(*)(void *, int32_t *, uint32_t, uint32_t, uint8_t *, uint8_t *))(uintptr_t)0x0040C7F8u)(
        created, arg1, 0x2000u, arg2, arg0 + 8, arg0 + 0x10);
}
*(uint32_t *)(arg0 + 0x20) = (uint32_t)(uintptr_t)created;
((void (*)(void *))(uintptr_t)0x0040C6F8u)(created);
*(uint32_t *)(arg0 + 0x18) = *(uint32_t *)(arg0 + 0x20);
return (uint32_t)status;
}
