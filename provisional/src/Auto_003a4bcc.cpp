// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_00358174(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uintptr_t arg5);
extern "C" void sub_00411270(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern "C" void sub_004149B4(void* arg0);
extern "C" int32_t sub_004144AC(void* arg0, void* arg1);
extern "C" void sub_00414AAC(void* arg0);
extern "C" void* sub_003ED670();
extern "C" void sub_004142C0(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" void* sub_00105500(uint32_t arg0);
extern "C" void* sub_003E521C(void* arg0, void* arg1);
extern uint32_t g_003A4F5C_sizes[3];
extern uint32_t g_003A4F60_value;
extern const char g_003A4F48[];
extern const char g_003A4F50[];
extern const char g_003A4F58[];
extern "C" void Auto_003a4bcc(void* arg0, int32_t arg1, uint32_t arg2, void* arg3, void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, int32_t arg16) __asm__("_ZN5Field9MoveModel21FieldMoveModelManager25InitializeManagerResourceEPNS_19MyRenderingPipeLineEPN4gfl23gfx12IGLAllocatorEPNS4_4heap11CtrHeapBaseEPNS4_2fs16AsyncFileManagerEN7poke_3d5model12DressUpParamEii");
extern "C" void Auto_003a4bcc(void* arg0, int32_t arg1, uint32_t arg2, void* arg3, void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, int32_t arg16) {
uint8_t* self = (uint8_t*)arg0;
for (int32_t i = 0; i < 32; ++i) {
    *(uint32_t*)(self + 0xD8 + (uintptr_t)i * 4u) = 0u;
}
for (int32_t i = 0; i < 10; ++i) {
    *(uint32_t*)(self + 0x158 + (uintptr_t)i * 4u) = 0u;
}
if (arg15 != 0) {
    *(void**)(self + 0xD8) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F48);
    *(void**)(self + 0xDC) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F50);
    for (int32_t i = 0; i < 14; ++i) {
        *(void**)(self + 0xE0 + (uintptr_t)i * 4u) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F58);
    }
} else if (arg16 != 0) {
    *(void**)(self + 0xD8) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F48);
    *(void**)(self + 0xDC) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F50);
    for (int32_t i = 0; i < 10; ++i) {
        *(void**)(self + 0xE0 + (uintptr_t)i * 4u) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)g_003A4F58);
    }
    for (int32_t i = 0; i < 3; ++i) {
        *(void**)(self + 0x158 + (uintptr_t)i * 4u) = sub_00358174(arg3, -1, 0x18000u, 0u, 0u, (uintptr_t)0);
    }
} else {
    *(void**)(self + 0xD8) = sub_00358174(arg3, -1, 0x40000u, 0u, 0u, (uintptr_t)0);
    *(void**)(self + 0xDC) = sub_00358174(arg3, -1, 0x20000u, 0u, 0u, (uintptr_t)0);
    for (int32_t i = 0; i < 30; ++i) {
        *(void**)(self + 0xE0 + (uintptr_t)i * 4u) = sub_00358174(arg3, -1, 0x20000u, 0u, 0u, (uintptr_t)0);
    }
    for (int32_t i = 0; i < 10; ++i) {
        *(void**)(self + 0x158 + (uintptr_t)i * 4u) = sub_00358174(arg3, -1, 0x18000u, 0u, 0u, (uintptr_t)0);
    }
}
for (int32_t i = 0; i < 3; ++i) {
    void* res = sub_00358174(arg3, -1, g_003A4F5C_sizes[i], 0u, 0u, (uintptr_t)0);
    *(void**)(self + 0xCC + (uintptr_t)i * 4u) = res;
    void* obj = sub_00105500(0x2Cu);
    if (obj != 0) {
        obj = sub_003E521C(obj, *(void**)(self + 0xCC + (uintptr_t)i * 4u));
    }
    *(void**)(self + 0x184 + (uintptr_t)i * 4u) = obj;
}
*(void**)(self + 0xC4) = arg3;
*(int32_t*)(self + 0xB4) = arg1;
*(uint32_t*)(self + 0xC0) = arg2;
sub_00411270(self + 0x1A8, arg4, arg3, 0xC4u);
*(uint32_t*)(self + 0x1C0) = g_003A4F60_value;
if (*(uint32_t*)(self + 0x248) != 0u) {
    sub_004149B4(self + 0x1C4);
    if (*(uint32_t*)(self + 0x248) != 0u) {
        uint32_t tmp[4];
        tmp[0] = 0u;
        tmp[1] = 0u;
        tmp[2] = 0u;
        tmp[3] = 0u;
        if (sub_004144AC(self + 0x1C4, (void*)tmp) == 0) {
            if (*(uint32_t*)(self + 0x248) != 0u) {
                sub_00414AAC(self + 0x1C4);
                *(uint32_t*)(self + 0x248) = 0u;
            }
        }
    }
}
if (*(uint32_t*)(self + 0x248) == 0u) {
    void* v = sub_003ED670();
    sub_004142C0(self + 0x1C4, arg4, *(void**)(self + 0xC8), v);
    *(uint32_t*)(self + 0x248) = 1u;
}
}
