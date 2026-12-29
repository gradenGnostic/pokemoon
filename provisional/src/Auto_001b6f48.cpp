// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b6f48(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b6f48");
extern "C" void Auto_001b6f48(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* v4;
if (*(uint8_t*)(uintptr_t)0x001B7040u != 0) {
  uint32_t vbase = *(uint32_t*)(uintptr_t)0x001B7044u;
  uint32_t vres = ((uint32_t (*)(uint32_t))(uintptr_t)0x00543010u)(*(uint32_t*)(uintptr_t)vbase);
  if (vres != 0) {
    uint32_t vtab = *(uint32_t*)(uintptr_t)0x001B703Cu;
    v4 = (uint8_t*)(uintptr_t)(*(uint32_t*)((uintptr_t)(vtab + 8u + (vres << 2))));
  } else {
    v4 = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B703Cu + 0xCu);
  }
} else {
  v4 = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B703Cu + 0xCu);
}
uint32_t vraw = *(uint32_t*)(arg1 + 0x58);
uint32_t vidx = (vraw << 10) >> 10;
uint32_t vlookup = vraw;
if (vidx == 0) {
  ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x001824ACu)(*(uint32_t*)(uintptr_t)0x001B704Cu, 0xD3u, *(uint32_t*)(uintptr_t)0x001B7048u, 0u);
  vlookup = 0;
}
uint32_t vcount = *(uint32_t*)v4;
uint32_t ventry = vlookup >> 22;
uint32_t vobj = 0;
if (vcount > ventry) {
  uint32_t varr = *(uint32_t*)(v4 + 4);
  vobj = *(uint32_t*)((uintptr_t)(varr + (ventry << 2)));
} else {
  vobj = 0;
}
uint32_t vkey = *(uint32_t*)((uintptr_t)vobj + 8u);
uint8_t* vroot = *(uint8_t**)(arg0 + 0x38);
uint8_t* vit = vroot;
uint32_t vnode = *(uint32_t*)(vroot + 4);
while (vnode != 0) {
  uint32_t vcurkey = *(uint32_t*)((uintptr_t)vnode + 0x10u);
  if (vcurkey < vkey) {
    vnode = *(uint32_t*)((uintptr_t)vnode + 0xCu);
  } else {
    vit = (uint8_t*)(uintptr_t)vnode;
    vnode = *(uint32_t*)((uintptr_t)vnode + 8u);
  }
}
if (vit != vroot) {
  if (*(uint32_t*)(vit + 0x10) <= vkey) {
    ;
  } else {
    return;
  }
} else {
  return;
}
((void (*)(uint32_t, uint8_t*))(uintptr_t)0x00248540u)(*(uint32_t*)(vit + 0x14), arg1);
}
