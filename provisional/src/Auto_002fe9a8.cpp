// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe8fc(void*);
int32_t FUN_0051809c(uint32_t, uint32_t);
void FUN_00101aa0(void*, uint32_t, uint32_t);
extern uint32_t DAT_002fea88;
extern "C" void* Auto_002fe9a8(uint32_t arg0, uint8_t* arg1, void* arg2) __asm__("Auto_002fe9a8");
extern "C" void* Auto_002fe9a8(uint32_t arg0, uint8_t* arg1, void* arg2) {
uint8_t* p = arg1;
uint8_t* obj = (uint8_t*)arg2;
FUN_002fe8fc(obj);
{
    uint8_t c = *p;
    uint8_t* q = p + 1;
    uint32_t mode_flags;
    uint32_t open_flags;
    if (c == 0x72) {
        mode_flags = 1;
        open_flags = 0;
    } else if (c == 0x77) {
        mode_flags = 2;
        open_flags = 4;
    } else if (c == 0x61) {
        mode_flags = DAT_002fea88;
        open_flags = 8;
    } else {
        return 0;
    }
    for (;;) {
        uint8_t m = *q++;
        if (m == 0x2b) {
            mode_flags |= 3;
            open_flags |= 2;
            continue;
        }
        if (m == 0x62) {
            mode_flags |= 4;
            open_flags |= 1;
            continue;
        }
        if (m == 0x74) {
            open_flags |= 0x10;
        }
        break;
    }
    {
        int32_t fd = FUN_0051809c(arg0, open_flags);
        if (fd == -1) {
            return 0;
        }
        *(uint32_t*)(obj + 0x10) = 0;
        *(uint32_t*)(obj + 0x04) = 0;
        *(uint32_t*)(obj + 0x0c) = mode_flags;
        *(uint32_t*)(obj + 0x1c) = 0x200;
        *(int32_t*)(obj + 0x14) = fd;
        if ((open_flags & 0x08) != 0) {
            FUN_00101aa0(obj, 0, 2);
        }
        *(uint32_t*)(obj + 0x4c) = *(uint32_t*)(obj + 0x4c) | 1;
        return obj;
    }
}
}
