// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* sub_4A7E00(void* arg0, uint32_t arg1, uint32_t* arg2);
extern "C" void Auto_00442750(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("_ZN8Savedata6MyItem6InsertEjjjb");
extern "C" void Auto_00442750(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
if (arg2 == arg3) {
    return;
}
uint32_t count = 0;
uint32_t* arr = sub_4A7E00(arg0, arg1, &count);
if (arr == 0) {
    return;
}
uint32_t from = arg2;
uint32_t to = arg3;
if (arg4 == 0) {
    uint32_t seen = 0;
    uint32_t foundFrom = 0;
    uint32_t foundTo = 0;
    uint32_t i = 0;
    if (count > 0) {
        do {
            uint32_t entry = arr[i];
            if ((entry << 22) != 0) {
                if (((entry << 2) >> 22) == 0) {
                    if ((foundFrom == 0) && (from == seen)) {
                        from = i;
                        foundFrom = 1;
                    }
                    if ((foundTo == 0) && (to == seen)) {
                        to = i;
                        foundTo = 1;
                    }
                    if ((foundFrom != 0) && (foundTo != 0)) {
                        break;
                    }
                    seen = seen + 1;
                }
            }
            i = i + 1;
        } while (i < count);
    }
}
if ((count <= from) || (count <= to)) {
    return;
}
{
    uint32_t saved = arr[from];
    if (to > from) {
        uint32_t i = from;
        do {
            arr[i] = arr[i + 1];
            i = i + 1;
        } while (to > i);
    } else {
        uint32_t n = from - to;
        if (n > 0) {
            uint32_t idx = from;
            if ((n & 1u) != 0) {
                arr[idx] = arr[idx - 1];
                idx = idx - 1;
            }
            n = n >> 1;
            while (n != 0) {
                arr[idx] = arr[idx - 1];
                arr[idx - 1] = arr[idx - 2];
                idx = idx - 2;
                n = n - 1;
            }
        }
    }
    arr[to] = saved;
}
}
