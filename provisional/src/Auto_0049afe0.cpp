// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049afe0(void* arg0, void* arg1) __asm__("Auto_0049afe0");
extern "C" void Auto_0049afe0(void* arg0, void* arg1) {
((float*)arg0)[0] = (((float*)arg1)[0] + ((float*)arg1)[4]) * 0.5f;
((float*)arg0)[1] = (((float*)arg1)[1] + ((float*)arg1)[5]) * 0.5f;
((float*)arg0)[2] = (((float*)arg1)[2] + ((float*)arg1)[6]) * 0.5f;
((float*)arg0)[3] = (((float*)arg1)[3] + ((float*)arg1)[7]) * 0.5f;
}
