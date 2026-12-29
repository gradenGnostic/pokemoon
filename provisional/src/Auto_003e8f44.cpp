// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e8f44(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) __asm__("_ZN6System6Camera19CModelViewerInFrame8SetFrameEiiii");
extern "C" void Auto_003e8f44(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) {
float* p = (float*)((uint8_t*)arg0 + 4);
p[0] = (float)arg1;
p[1] = (float)arg2;
p[2] = (float)arg3;
p[3] = (float)arg4;
}
