// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t PTR_003b9b60[];
extern void **PTR_003b9b64;
extern uint16_t PTR_003b9b68[];
extern void **PTR_003b9b6c;
extern void **PTR_003b9b70;
extern uint8_t PTR_003b9b74[];
extern void *PTR_003b9b78;
extern void **PTR_003b9b7c;
extern uint8_t PTR_003b9b80[];
extern uint8_t PTR_003b9b84[];
extern void *PTR_003b9b88;
void FUN_00100d0c(void *, const void *);
void FUN_00100d4e(void *, const void *);
uint32_t FUN_003b9b8c(void);
uint32_t FUN_003b8a0c(void);
extern "C" void* Auto_003b9a58(int32_t arg0) __asm__("Auto_003b9a58");
extern "C" void* Auto_003b9a58(int32_t arg0) {
uint8_t *s = PTR_003b9b60;
if (s[8] == 0) {
    void *obj = *PTR_003b9b64;
    uint8_t *vtable = *(uint8_t **)obj;
    uint32_t result = (*(uint32_t (**)(void *))(vtable + 0x10))(obj);
    if (result == 0) {
        PTR_003b9b68[0] = 0;
    } else {
        if (s[0] == 0) {
            FUN_00100d0c(PTR_003b9b74, *PTR_003b9b70);
            FUN_00100d4e(PTR_003b9b74, PTR_003b9b78);
            s[0] = 1;
        }
        FUN_00100d0c(PTR_003b9b68, PTR_003b9b74);
        {
            uint32_t idx = FUN_003b9b8c();
            FUN_00100d0c((void *)((uint8_t *)PTR_003b9b68 + (idx << 1)), *PTR_003b9b6c);
        }
    }
    if (s[2] == 0) {
        FUN_00100d0c(PTR_003b9b80, *PTR_003b9b7c);
        FUN_00100d4e(PTR_003b9b80, PTR_003b9b78);
        s[2] = 1;
    }
    FUN_00100d0c(PTR_003b9b84, PTR_003b9b80);
    {
        uint32_t idx2 = FUN_003b8a0c();
        FUN_00100d0c((void *)((uint8_t *)PTR_003b9b84 + (idx2 << 1)), *PTR_003b9b6c);
    }
    s[8] = 1;
}
if (arg0 == 0) {
    return (void *)PTR_003b9b68;
}
if (arg0 == 1) {
    return (void *)PTR_003b9b84;
}
return PTR_003b9b88;
}
