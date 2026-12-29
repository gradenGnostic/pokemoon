// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023345c(void* arg0, const void* arg1);
int32_t FUN_00588b28(void* arg0);
int32_t FUN_0047b918(void* arg0);
int32_t FUN_00243570(void* arg0);
uint32_t FUN_00543010(uint32_t arg0);
void FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0048075c(void);
void FUN_001bc69c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00233580(void* arg0);
extern "C" uint32_t Auto_001a79d0(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_001a79d0");
extern "C" uint32_t Auto_001a79d0(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) {
uint8_t local_obj[24];
void* init_ptr;
void* obj_ptr;
void* obj_ptr2;
void* obj_ptr3;
void* obj_ptr4;
int32_t do_action;
uint32_t r2v;

*(uint32_t*)(void*)((uint8_t*)local_obj + 16) = *arg2;
init_ptr = FUN_0023345c((void*)local_obj, (const void*)((uint8_t*)local_obj + 16));
*(uint32_t*)init_ptr = *(uint32_t*)(uintptr_t)0x001A7AECu;
if (FUN_00588b28((void*)local_obj) != 0) {
    if (FUN_00588b28((void*)local_obj) != 0) {
        obj_ptr = (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)local_obj + 4));
    } else {
        obj_ptr = (void*)0;
    }
    if (((*(uint16_t*)((uint8_t*)obj_ptr + 0x30)) & 1U) != 0U) {
        if (FUN_00588b28((void*)local_obj) != 0) {
            obj_ptr2 = (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)local_obj + 4));
        } else {
            obj_ptr2 = (void*)0;
        }
        if (FUN_0047b918(obj_ptr2) == 0) {
            if (FUN_00588b28((void*)local_obj) != 0) {
                obj_ptr3 = (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)local_obj + 4));
            } else {
                obj_ptr3 = (void*)0;
            }
            *(uint32_t*)(void*)((uint8_t*)local_obj + 20) = *(uint32_t*)((uint8_t*)obj_ptr3 + 0x58);
            do_action = 0;
            if (FUN_00243570((void*)((uint8_t*)local_obj + 20)) != 0) {
                r2v = 0;
                if (*(uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001A7AF0u) != 0) {
                    r2v = FUN_00543010(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001A7AF4u));
                }
                FUN_00190a78((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001A7AF8u), (uint32_t)4, r2v);
                if (FUN_0048075c() != 0) {
                    do_action = 1;
                }
            } else {
                do_action = 1;
            }
            if (do_action != 0) {
                *(uint32_t*)(void*)((uint8_t*)local_obj + 16) = *arg1;
                if (FUN_00588b28((void*)local_obj) != 0) {
                    obj_ptr4 = (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)local_obj + 4));
                } else {
                    obj_ptr4 = (void*)0;
                }
                FUN_001bc69c(obj_ptr4, (void*)((uint8_t*)local_obj + 16), (uint32_t)1, (uint32_t)0);
            }
        }
    }
}
return FUN_00233580((void*)local_obj);
}
