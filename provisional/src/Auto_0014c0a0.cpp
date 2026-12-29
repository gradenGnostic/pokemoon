// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0014c0a0(void* arg0, int32_t arg1, void* arg2, int32_t arg3) __asm__("Auto_0014c0a0");
extern "C" uint32_t Auto_0014c0a0(void* arg0, int32_t arg1, void* arg2, int32_t arg3) {
if (arg1 <= 0) {
    return 1u;
}
const int32_t n = arg1;
int32_t** out_rows = static_cast<int32_t**>(arg0);
const uint8_t* const* in_rows = static_cast<const uint8_t* const*>(arg2);
auto sext8 = [](int32_t v) -> int32_t {
    uint32_t u = static_cast<uint32_t>(v) & 0xFFu;
    return (u >= 0x80u) ? (static_cast<int32_t>(u) - 0x100) : static_cast<int32_t>(u);
};
for (int32_t outer = 0; outer < n; ++outer) {
    int32_t run = 0;
    uint8_t prev = 0;
    for (int32_t inner = 0; inner < n; ++inner) {
        const int32_t row = (arg3 == 0) ? outer : inner;
        const int32_t col = (arg3 == 0) ? inner : outer;
        const uint8_t cur = in_rows[row][col];
        int32_t* dst = out_rows[outer];
        if (inner == 0) {
            if (cur == 0xFFu) {
                --run;
            } else {
                ++run;
            }
            run = sext8(run);
            dst[0] = 1;
        } else if (inner == n - 1) {
            if (cur == prev) {
                if (cur == 0xFFu) {
                    --run;
                } else {
                    ++run;
                }
                run = sext8(run);
                dst[dst[0]] = run;
            } else {
                dst[dst[0]] = run;
                const int32_t next = dst[0] + 1;
                dst[0] = next;
                dst[next] = (cur == 0xFFu) ? -1 : 1;
            }
        } else {
            if (cur == prev) {
                if (cur == 0xFFu) {
                    --run;
                } else {
                    ++run;
                }
                run = sext8(run);
            } else {
                dst[dst[0]] = run;
                const int32_t next = dst[0] + 1;
                dst[0] = next;
                run = (cur == 0xFFu) ? -1 : 1;
            }
        }
        prev = cur;
    }
}
return 1u;
}
