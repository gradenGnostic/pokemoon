// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static void* g_172428;
static int32_t g_17242c;
int32_t sub_172080(void*, void*, int32_t);
extern "C" int32_t Auto_001723ac(void* arg0) __asm__("Auto_001723ac");
extern "C" int32_t Auto_001723ac(void* arg0) {
void* node = 0;
int32_t rc = sub_172080(arg0, &node, 0);
if (rc < 0) return g_17242c;
if (node == 0) return g_17242c;
void** c = (void**)g_172428;
void** n = (void**)node;
if (n == (void**)c[1]) c[1] = n[0];
void* prev = n[1];
if (prev) ((void**)prev)[0] = n[0];
void* next = n[0];
if (next) ((void**)next)[1] = n[1];
n[0] = 0;
n[1] = 0;
n[2] = 0;
n[3] = 0;
return 0;
}
