// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_0039453C;
extern float DAT_00394540;
void* FUN_003577c8(void*);
void FUN_003568a4(void*, uint32_t, uint32_t, void*, void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_003944dc() __asm__("Auto_003944dc");
extern "C" uint32_t Auto_003944dc() {
float c0 = DAT_0039453C;
float c1 = DAT_00394540;
float vals[6];
for (int32_t i = 0; i < 6; ++i) vals[i] = c0;
float pair[2];
pair[0] = c0;
pair[1] = c1;
void* r0 = FUN_003577c8(pair);
float* p20 = vals + 4;
FUN_003568a4(r0, 4u, 1u, vals, (void*)p20, 2u, 0u);
return 1;
}
