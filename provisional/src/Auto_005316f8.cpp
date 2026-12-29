// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_143F5C(void*);
int32_t sub_143FD0(void*, void*, int32_t, int32_t, int32_t, void*);
int32_t sub_143A60(void*, void*, void*, void*);
int32_t sub_142C9C(void*, void*, void*, void*, void*);
int32_t sub_1416B4(void*, int32_t, int32_t, void*);
extern const int32_t DAT_00531848;
extern const int32_t DAT_0053184C;
extern const int32_t DAT_00531850;
extern "C" int32_t Auto_005316f8(void* arg0, int32_t arg1) __asm__("Auto_005316f8");
extern "C" int32_t Auto_005316f8(void* arg0, int32_t arg1) {
uint8_t* state = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(arg0) + 0x0c);
int32_t kind = *reinterpret_cast<int32_t*>(state + 0x1b4);
if (kind == 0) {
    return DAT_0053184C;
}
if (kind == 1) {
    uint8_t* p = *reinterpret_cast<uint8_t**>(state + 0x1b0);
    if (*reinterpret_cast<int32_t*>(p) == 0) {
        return DAT_0053184C;
    }
}
for (;;) {
    int32_t doInsert = 0;
    int32_t mode = *reinterpret_cast<int32_t*>(state + 0x16c);
    if (mode == 0) {
        doInsert = 1;
    } else if (mode == 1) {
        uint8_t* q = *reinterpret_cast<uint8_t**>(state + 0x168);
        if (*reinterpret_cast<int32_t*>(q) == 0) {
            doInsert = 1;
        }
    }
    if (doInsert != 0) {
        if (*reinterpret_cast<uint8_t**>(state + 4) == 0) {
            return DAT_00531850;
        }
        int32_t len = sub_143F5C(reinterpret_cast<void*>(state + 0x194));
        sub_143FD0(reinterpret_cast<void*>(state + 0x164),
                   *reinterpret_cast<void**>(state + 4),
                   len - 1, 1, 0,
                   reinterpret_cast<void*>(state + 0x10));
    }
    int32_t result = sub_143A60(reinterpret_cast<void*>(state + 0x17c),
                                reinterpret_cast<void*>(state + 0x164),
                                reinterpret_cast<void*>(state + 0x194),
                                reinterpret_cast<void*>(state + 0x10));
    if (result == 0) {
        break;
    }
    if (result != DAT_00531848) {
        continue;
    }
    if (*reinterpret_cast<uint8_t**>(state + 4) != 0) {
        int32_t len2 = sub_143F5C(reinterpret_cast<void*>(state + 0x194));
        int32_t inserted = sub_143FD0(reinterpret_cast<void*>(state + 0x164),
                                      *reinterpret_cast<void**>(state + 4),
                                      len2 - 1, 1, 0,
                                      reinterpret_cast<void*>(state + 0x10));
        if (inserted != 0) {
            continue;
        }
        break;
    } else {
        *reinterpret_cast<int32_t*>(state + 0x158) = 0;
        int32_t resetResult = sub_1416B4(reinterpret_cast<void*>(state + 0x164), 0, 0x11,
                                        reinterpret_cast<void*>(state + 0x10));
        if (resetResult != 0) {
            continue;
        }
        break;
    }
}
return sub_142C9C(reinterpret_cast<void*>(state + 0x164),
                  reinterpret_cast<void*>(state + 0x164),
                  reinterpret_cast<void*>(state + 0x1ac),
                  reinterpret_cast<void*>(state + 0x194),
                  reinterpret_cast<void*>(state + 0x10));
}
