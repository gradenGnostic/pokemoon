// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00149938(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_00149938");
extern "C" void Auto_00149938(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) {
int32_t rowEnd = arg1 + arg3;
if (rowEnd <= arg1) return;
int32_t colCount = arg4 + 1;
for (int32_t row = arg1; row < rowEnd; ++row) {
    int32_t col = arg2;
    int32_t ip = 1;
    while (ip < colCount) {
        int32_t idx = 0;
        if (arg0 != 0) {
            int32_t width = (int32_t)arg0[1];
            if (col >= 0 && width >= col && row >= 0 && width >= row)
                idx = row * width + col;
        }
        ((uint8_t *)(uintptr_t)arg0[2])[idx] = 0xFF;
        ++ip;
        ++col;
    }
}
}
