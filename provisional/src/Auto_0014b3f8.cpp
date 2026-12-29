// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0014b3f8(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0014b3f8");
extern "C" void Auto_0014b3f8(int32_t arg0, int32_t arg1, int32_t arg2) {
((void (*)(void))(uintptr_t)0x00148B68u)();
uint32_t gs_addr = *(uint32_t *)(uintptr_t)0x0014B520u;
uint8_t *gs = (uint8_t *)(uintptr_t)gs_addr;
int32_t sp = *(int32_t *)(gs + 8);
if (sp == -1) {
    return;
}
int32_t stride = (sp << 2) + 0x11;
if (stride == -1) {
    return;
}
int32_t n = arg1 - arg0;
int32_t nm1 = n - 1;
int32_t start_idx = stride * arg2 + arg0;
int32_t end_idx = stride * arg2 + arg1;
int32_t tri_n = n * nm1;
tri_n = (tri_n + ((tri_n >> 31) & 1)) >> 1;
uint32_t base_addr = *(uint32_t *)(gs + 0);
uint8_t *base = (uint8_t *)(uintptr_t)base_addr;
uint8_t *p_start = base + ((uintptr_t)(uint32_t)start_idx << 4);
uint8_t *p_end = base + ((uintptr_t)(uint32_t)end_idx << 4);
uint32_t coeffs_addr = *(uint32_t *)(uintptr_t)0x0014B524u;
double *coeffs = (double *)(uintptr_t)coeffs_addr;
double c0 = coeffs[0];
double c1 = coeffs[1];
double start0 = *(double *)(p_start + 0);
double start1 = *(double *)(p_start + 8);
double end0 = *(double *)(p_end + 0);
double end1 = *(double *)(p_end + 8);
double dn = (double)n;
double dtri_n = (double)tri_n;
double step0 = ((end0 - start0) - c0 * dtri_n) / dn;
double step1 = ((end1 - start1) - c1 * dtri_n) / dn;
if (nm1 <= 0) {
    return;
}
int32_t i = 1;
double dstep = *(double *)(uintptr_t)0x0014B528u;
double t = dstep;
uint8_t *p0 = p_start + 16;
uint8_t *p1 = p_start + 24;
int32_t count = nm1;
do {
    int32_t im1 = i - 1;
    int32_t tri = i * im1;
    tri = (tri + ((tri >> 31) & 1)) >> 1;
    double dtri = (double)tri;
    double v0 = start0 + t * step0 + c0 * dtri;
    double v1 = start1 + t * step1 + c1 * dtri;
    *(double *)p0 = v0;
    *(double *)p1 = v1;
    p0 = p0 + 16;
    p1 = p1 + 16;
    i = i + 1;
    t = t + dstep;
    count = count - 1;
} while (count != 0);
}
