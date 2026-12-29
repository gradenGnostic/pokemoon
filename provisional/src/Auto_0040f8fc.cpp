// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_360d68(void*);
extern "C" void Auto_0040f8fc(void* arg0) __asm__("_ZN7poke_3d5model12PokemonModel12UpdateSpringEv");
extern "C" void Auto_0040f8fc(void* arg0) {
uint32_t* p = *(uint32_t**)((uint8_t*)arg0 + 0x120c);
if (p) {
    sub_360d68((void*)p);
}
}
