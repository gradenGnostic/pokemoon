// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t func_105500(uint32_t, uintptr_t);
uintptr_t func_1605ec(uintptr_t, uintptr_t, uintptr_t, float, float);
uintptr_t func_30ea04(uintptr_t);
uintptr_t func_30e728(uintptr_t, uintptr_t, uintptr_t);
uintptr_t func_308e3c(uintptr_t);
uintptr_t func_35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_00308570(uint8_t* arg0, const uint8_t* arg1, uint8_t* arg2, uint32_t arg3, void* arg4) __asm__("_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE");
extern "C" uint32_t Auto_00308570(uint8_t* arg0, const uint8_t* arg1, uint8_t* arg2, uint32_t arg3, void* arg4) {
auto classify = [](uint8_t v) -> uint32_t {
    switch (v) {
    case 1: case 3: case 4: case 5: case 6: case 7: case 8:
    case 10: case 11: case 12: case 13: case 14: case 15: case 20:
        return 1;
    case 9: case 17: case 19:
        return 2;
    case 16: case 18:
        return 3;
    default:
        return 0;
    }
};
auto inSetB = [](uint8_t v) -> bool {
    switch (v) {
    case 2: case 3: case 5: case 6: case 7: case 9: case 10:
    case 11: case 12: case 13: case 14: case 15: case 16:
    case 19: case 20:
        return true;
    default:
        return false;
    }
};
if (*(arg0 + 4) != 0) {
    return static_cast<uint32_t>(func_35be88(0, 0, 0, 0));
}
*(arg0 + 4) = 1;
for (uint32_t i = 0; i < 0x56; ++i) {
    arg0[8 + i] = arg1[i];
}
uint32_t count1 = classify(arg0[8]);
*reinterpret_cast<uint32_t*>(arg0 + 0x70) = count1;
for (uint32_t i = 0; i < count1; ++i) {
    uintptr_t p = func_105500(0x8c, *reinterpret_cast<uintptr_t*>(arg2 + 8));
    if (p != 0) {
        uintptr_t child = *reinterpret_cast<uintptr_t*>(arg2 + 8);
        uint32_t r2 = *reinterpret_cast<uint32_t*>(arg0 + 0x0c);
        p = func_1605ec(p, child, r2, 1.0f, 0.0f);
    }
    *reinterpret_cast<uintptr_t*>(arg0 + 0x78 + i * 4) = p;
    if (*(arg0 + 0x5c) != 0) {
        uintptr_t q = func_105500(0x8c, *reinterpret_cast<uintptr_t*>(arg2 + 8));
        if (q != 0) {
            uintptr_t child = *reinterpret_cast<uintptr_t*>(arg2 + 8);
            uint32_t r2 = *reinterpret_cast<uint32_t*>(arg0 + 0x0c);
            q = func_1605ec(q, child, r2, 1.0f, 0.0f);
        }
        *reinterpret_cast<uintptr_t*>(arg0 + 0x84 + i * 4) = q;
    }
}
uint32_t count2 = classify(arg0[0x24]);
*reinterpret_cast<uint32_t*>(arg0 + 0x74) = count2;
for (uint32_t i = 0; i < count2; ++i) {
    uintptr_t p = func_105500(0x8c, *reinterpret_cast<uintptr_t*>(arg2 + 8));
    if (p != 0) {
        uintptr_t child = *reinterpret_cast<uintptr_t*>(arg2 + 8);
        uint32_t r2 = *reinterpret_cast<uint32_t*>(arg0 + 0x28);
        p = func_1605ec(p, child, r2, 1.0f, 0.0f);
    }
    *reinterpret_cast<uintptr_t*>(arg0 + 0x90 + i * 4) = p;
}
if (inSetB(arg0[8]) || inSetB(arg0[0x24]) || inSetB(arg0[0x40])) {
    uintptr_t p = func_105500(0x14, *reinterpret_cast<uintptr_t*>(arg2 + 8));
    if (p != 0) {
        p = func_30ea04(p);
    }
    *reinterpret_cast<uintptr_t*>(arg0 + 0xcc) = p;
    func_30e728(p, reinterpret_cast<uintptr_t>(arg2), reinterpret_cast<uintptr_t>(arg4));
}
*reinterpret_cast<uintptr_t*>(arg0 + 0x60) = reinterpret_cast<uintptr_t>(arg2);
*reinterpret_cast<uint32_t*>(arg0 + 0x64) = arg3;
*reinterpret_cast<uintptr_t*>(arg0 + 0x68) = reinterpret_cast<uintptr_t>(arg4);
return static_cast<uint32_t>(func_308e3c(reinterpret_cast<uintptr_t>(arg0)));
}
