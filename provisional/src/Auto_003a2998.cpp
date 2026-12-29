// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_003a2a8c;
extern uint32_t DAT_003a2a90;
float sqrtf(float arg0);
extern "C" void Auto_003a2998(void* arg0) __asm__("Auto_003a2998");
extern "C" void Auto_003a2998(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *obj0 = (uint8_t *)(uintptr_t)*(uint32_t *)(base + 0x0C);
uint32_t *vt0 = (uint32_t *)(uintptr_t)*(uint32_t *)obj0;
if (*(uint32_t *)(obj0 + 0xC0) != 0 && *(uint32_t *)(obj0 + 0xBC) != 0) {
  ((void (*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt0 + 0x5C))(obj0);
}
vt0 = (uint32_t *)(uintptr_t)*(uint32_t *)obj0;
float *p0 = (float *)((void *(*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt0 + 0x20))(obj0);
float bx = p0[0];
float by = DAT_003a2a8c;
vt0 = (uint32_t *)(uintptr_t)*(uint32_t *)obj0;
float *p0b = (float *)((void *(*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt0 + 0x20))(obj0);
float bz = p0b[2];
uint32_t i;
for (i = 2; i < 0x20; i++) {
  uint8_t *obj = (uint8_t *)(uintptr_t)*(uint32_t *)(base + i * 4 + 0x0C);
  uint32_t *vt = (uint32_t *)(uintptr_t)*(uint32_t *)obj;
  if (*(uint32_t *)(obj + 0xC0) != 0 && *(uint32_t *)(obj + 0xBC) != 0) {
    float *p = (float *)((void *(*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt + 0x20))(obj);
    float dx = bx - p[0];
    float dy = by - DAT_003a2a8c;
    vt = (uint32_t *)(uintptr_t)*(uint32_t *)obj;
    float *p2 = (float *)((void *(*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt + 0x20))(obj);
    float dz = bz - p2[2];
    union { float f; uint32_t u; } ub;
    ub.f = sqrtf(dx * dx + dy * dy + dz * dz);
    if ((int32_t)ub.u <= (int32_t)DAT_003a2a90) {
      obj = (uint8_t *)(uintptr_t)*(uint32_t *)(base + i * 4 + 0x0C);
      vt = (uint32_t *)(uintptr_t)*(uint32_t *)obj;
      ((void (*)(void *))(uintptr_t)*(uint32_t *)((uint8_t *)vt + 0x5C))(obj);
    }
  }
}
}
