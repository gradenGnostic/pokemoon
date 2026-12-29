// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004853e4(void*);
extern "C" float Auto_0049a054(void* arg0, uint32_t arg1) __asm__("_ZNK4gfl23lyt5LytWk16GetAnimeMaxFrameEj");
extern "C" float Auto_0049a054(void* arg0, uint32_t arg1) {
void* inner = *(void**)((uint8_t*)arg0 + 4);
uint32_t count = *(uint32_t*)((uint8_t*)inner + 0xe8);
if (count <= arg1) return 0.0f;
uint8_t* array = *(uint8_t**)((uint8_t*)inner + 0xe4);
uint8_t* elem = array + arg1 * 36u;
if (*elem == 0u) return 0.0f;
void* ptr = *(void**)(elem + 8);
uint32_t maxFrame = sub_004853e4(ptr);
return (float)maxFrame;
}
