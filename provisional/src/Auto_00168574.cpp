// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00168574(void* arg0, int32_t arg1) __asm__("Auto_00168574");
extern "C" int32_t Auto_00168574(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *obj = *(uint8_t **)(self + 4);
int32_t n = (int32_t)arg1;
int32_t idx;
void **slot;

if (n < 0) {
    idx = (n >= -8) ? 1 : 0;
} else if (n == 0) {
    idx = 2;
} else if (n <= 8) {
    idx = 3;
} else {
    idx = 4;
}

slot = (void **)(obj + 0x0C + ((uint32_t)idx * 4));
if (*slot != 0) {
    *(int32_t *)(self + 0x18) = n;
    return 0;
}

{
    void *local1 = 0;
    void *local0 = 0;
    int32_t rc;

    rc = ((int32_t (*)(void *, void **))(*(void **)(*(uint8_t **)obj + 0x44)))(obj, &local1);
    if (rc < 0) {
        return rc;
    }

    rc = ((int32_t (*)(void *, void **, void *))(*(void **)(*(uint8_t **)obj + 0x3C)))(obj, &local0, local1);
    if (rc < 0) {
        return rc;
    }

    {
        uint8_t *vtbl2 = *(uint8_t **)local0;
        rc = ((int32_t (*)(void *, int32_t))(*(void **)(vtbl2 + 0x18)))(local0, n);
        if (rc < 0) {
            ((void (*)(void *))(*(void **)(*(uint8_t **)local0 + 0x30)))(local0);
            return rc;
        }
    }

    *slot = local0;
}

*(int32_t *)(self + 0x18) = n;
return 0;
}
