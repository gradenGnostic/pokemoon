// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001b2a40(void*, void*, int);
void* FUN_00190d9c(uint32_t);
void FUN_001b2580(void*, int);
void FUN_001b28c4(void*);
void FUN_00233734(void*, void*);
void FUN_00233580(void*);
extern uint32_t DAT_001BFA74;
extern "C" void Auto_001bf928(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001bf928");
extern "C" void Auto_001bf928(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
uint8_t sp[0x44]; uint8_t* it = sp + 0x10; FUN_001b2a40(it, (uint8_t*)arg0 + 0x34, 0); while (true) { uint32_t cur = *reinterpret_cast<uint32_t*>(it + 0x10); if (cur == 0) break; float s16 = *reinterpret_cast<float*>(&cur); uint8_t* p1 = (uint8_t*)arg1; void*& freeHead = *reinterpret_cast<void**>(p1 + 4); void*& begin = *reinterpret_cast<void**>(p1 + 8); void*& end = *reinterpret_cast<void**>(p1 + 12); void* sentinel = *reinterpret_cast<void**>(p1 + 0x10); uint32_t& count = *reinterpret_cast<uint32_t*>(p1 + 0x14); void* nodeHead = *reinterpret_cast<void**>(p1); void* slot; if (freeHead != 0) { slot = freeHead; freeHead = *reinterpret_cast<void**>(slot); } else { uint32_t newCap = 0x20; if (nodeHead != 0) { uint32_t cap = *reinterpret_cast<uint32_t*>((uint8_t*)nodeHead + 4); uint32_t cand = cap + (cap >> 1) + (cap >> 3); uint32_t alt = cap + 0x20; if (alt > cand) cand = alt; newCap = cand; } void* node = FUN_00190d9c(0xc); void* buf = FUN_00190d9c(newCap * 12); *reinterpret_cast<void**>((uint8_t*)node + 8) = buf; *reinterpret_cast<void**>(node) = nodeHead; *reinterpret_cast<uint32_t*>((uint8_t*)node + 4) = newCap; *reinterpret_cast<void**>(p1) = node; void* bufEnd = (uint8_t*)buf + newCap * 12; begin = buf; end = bufEnd; slot = begin; begin = (uint8_t*)begin + 0xc; } *reinterpret_cast<float*>((uint8_t*)slot + 8) = s16; *reinterpret_cast<void**>(slot) = sentinel; void* tmp = *reinterpret_cast<void**>((uint8_t*)sentinel + 4); *reinterpret_cast<void**>((uint8_t*)slot + 4) = tmp; *reinterpret_cast<void**>(tmp) = slot; *reinterpret_cast<void**>((uint8_t*)sentinel + 4) = slot; count = count + 1; FUN_001b2580(it, 0); } uint8_t* it2 = sp + 0x10; *reinterpret_cast<uint32_t*>(it2) = DAT_001BFA74; FUN_001b28c4(it2); uint32_t z = 0; *reinterpret_cast<uint32_t*>(sp + 4) = z; FUN_00233734(it2 + 8, sp + 4); FUN_00233580(it2 + 8);
}
