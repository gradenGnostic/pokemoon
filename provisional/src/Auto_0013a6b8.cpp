// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0013a6b8(int32_t* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3, int16_t* arg4) __asm__("Auto_0013a6b8");
extern "C" void Auto_0013a6b8(int32_t* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3, int16_t* arg4) {
static const int16_t kImaStepTable[89] = {
  7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,
  34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,
  157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,
  724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,
  3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,
  15289,16818,18500,20350,22385,24623,27086,29794,32767
};
static const int8_t kImaIndexTable[8] = { -1, -1, -1, -1, 2, 4, 6, 8 };
if (arg2 > 0) {
  int32_t predictor = arg0[0];
  int32_t stepIndex = arg0[1];
  int32_t outIndex = 0;
  for (int32_t i = 0; i < arg2; ++i) {
    uint8_t b = arg1[i];
    for (int32_t j = 0; j < 2; ++j) {
      uint32_t nibble = (j == 0) ? ((uint32_t)b & 0x0Fu) : (((uint32_t)b >> 4) & 0x0Fu);
      int32_t step = kImaStepTable[stepIndex];
      stepIndex += (int32_t)kImaIndexTable[nibble & 0x07u];
      if (stepIndex < 0) stepIndex = 0;
      if (stepIndex > 88) stepIndex = 88;
      int32_t diff = step >> 3;
      if ((nibble & 0x04u) != 0u) diff += step;
      if ((nibble & 0x02u) != 0u) diff += (step >> 1);
      if ((nibble & 0x01u) != 0u) diff += (step >> 2);
      if ((nibble & 0x08u) != 0u) predictor -= diff;
      else predictor += diff;
      if (predictor < -32768) predictor = -32768;
      if (predictor > 32767) predictor = 32767;
      arg4[outIndex + j * arg3] = (int16_t)predictor;
    }
    outIndex += arg3 * 2;
  }
  arg0[0] = predictor;
  arg0[1] = stepIndex;
}
}
