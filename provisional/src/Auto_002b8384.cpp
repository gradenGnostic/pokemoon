// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002B83F8;
extern float DAT_002B83FC;
extern float DAT_002B8400;
extern float DAT_002B8404;
extern uint32_t DAT_002B8408[];
extern "C" float Auto_002b8384(float arg0, const uint8_t* arg1) __asm__("Auto_002b8384");
extern "C" float Auto_002b8384(float arg0, const uint8_t* arg1) {
float v = arg0;
float hi = DAT_002B83F8;
float lo = DAT_002B83FC;
if (v > hi) v = hi;
else if (v < lo) v = lo;
float s3 = DAT_002B8400;
float s4 = DAT_002B8404;
float scaled = v * s3;
uint8_t* basep = (uint8_t*)(uintptr_t)DAT_002B8408[arg1[0]];
float idxf = s3 + scaled * s4;
int32_t idx = (int32_t)idxf;
float r = *(float*)(basep + idx * 4);
if (r > hi) r = hi;
else if (r < lo) r = lo;
return r;
}
