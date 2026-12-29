// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b895c(int32_t arg0);
uint32_t FUN_0100ea4(const void* arg0);
void* FUN_003b04c4(void);
void* FUN_003ba7c8(void* arg0, uint32_t arg1, const void* arg2);
void FUN_003bbdcc(void* arg0, void* arg1, int32_t arg2, void* arg3, uint32_t arg4);
int32_t FUN_003bbd18(const void* arg0);
void* FUN_004a1528(const void* arg0);
int32_t FUN_004a147c(const void* arg0);
int32_t FUN_003bb504(const void* arg0, const void* arg1);
void FUN_003bbe9c(void* arg0);
extern uint32_t DAT_003b833c;
extern "C" int32_t Auto_003b81f0(int32_t arg0) __asm__("Auto_003b81f0");
extern "C" int32_t Auto_003b81f0(int32_t arg0) {
uint8_t local4[4] = {0, 0, 0, 0};
uint8_t local8[40] = {0};
void* src = FUN_003b895c((int32_t)arg0);
int32_t found = 0;
uint32_t name_len = FUN_0100ea4(src) + 1u;
void* holder = FUN_003b04c4();
void* alloc_obj = *(void**)holder;
void** vtbl = *(void***)alloc_obj;
void* (*alloc_fn)(void*, uint32_t, uint32_t) = (void* (*)(void*, uint32_t, uint32_t))vtbl[0];
void* buf = alloc_fn(alloc_obj, name_len * 2u, 4u);
FUN_003ba7c8(buf, name_len, src);
uint32_t buf_len = FUN_0100ea4(buf);
uintptr_t sb_ptr = (uintptr_t)((const uint8_t*)src + (buf_len * 2u)) + 2u;
void* holder2 = FUN_003b04c4();
FUN_003bbdcc((void*)local8, holder2, (int32_t)arg0, buf, DAT_003b833c);
if (local8[4] != 0) {
    if (FUN_003bbd18((const void*)local8) != 0) {
        for (;;) {
            void* item = FUN_004a1528((const void*)local8);
            int32_t v = FUN_004a147c((const void*)local8);
            if (v == 0) {
                if (FUN_003bb504((const void*)item, (const void*)sb_ptr) == 0) {
                    uint32_t val = *(const uint32_t*)((const uint8_t*)item + 0x21c);
                    *(uint32_t*)local4 = val;
                    if ((int32_t)arg0 != 1) {
                        uint8_t b = local4[0];
                        *(uint32_t*)local4 = 0u;
                        local4[0] = b;
                    }
                    found = 1;
                    break;
                }
            }
            if (FUN_003bbd18((const void*)local8) == 0) {
                break;
            }
        }
    }
}
{
    void* holder3 = FUN_003b04c4();
    void* free_obj = *(void**)holder3;
    void** vtbl2 = *(void***)free_obj;
    void (*free_fn)(void*, void*) = (void (*)(void*, void*))vtbl2[1];
    free_fn(free_obj, buf);
}
FUN_003bbe9c((void*)local8);
if (found != 0) {
    return (int32_t)*(int8_t*)(local4 + 3);
}
return 0;
}
