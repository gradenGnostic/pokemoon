// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00245a60(void);
extern void FUN_00220e48(void*, void*, void*, void*, void*, float, uint32_t);
extern uint32_t FUN_001bcfac(void*, void*);
extern void FUN_00233734(void*, void*);
extern void* FUN_00233580(void*);
extern uint32_t LIT_001BE620;
extern uint32_t LIT_001BE624;
extern uint32_t LIT_001BE628;
extern uint32_t LIT_001BE62C;
extern "C" uint32_t Auto_001be4b8(void* arg0, void* arg1, void* arg2, void* arg3, float arg4, uint32_t arg5) __asm__("Auto_001be4b8");
extern "C" uint32_t Auto_001be4b8(void* arg0, void* arg1, void* arg2, void* arg3, float arg4, uint32_t arg5) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* other = reinterpret_cast<uint8_t*>(arg3);
uint32_t field20 = *reinterpret_cast<uint32_t*>(self + 0x20);
uint32_t field8 = *reinterpret_cast<uint32_t*>(other + 8);
if (field20 == field8) {
    uint8_t cur = *(self + 0x2c);
    uint8_t val = *(other + 0x14);
    uint8_t delta = static_cast<uint8_t>(val - cur);
    if (delta != 0u && (delta & 0x80u) == 0u) {
        *(self + 0x2c) = val;
    }
    return 1u;
}
uint64_t frame_words[13];
uint8_t* frame = reinterpret_cast<uint8_t*>(frame_words);
*reinterpret_cast<uint32_t*>(frame + 0x0c) = field20;
*reinterpret_cast<uint32_t*>(frame + 0x60) = field8;
void* base = FUN_00245a60();
uint8_t* lock_obj = reinterpret_cast<uint8_t*>(base) + 0x50;
void* lock_vt = *reinterpret_cast<void**>(lock_obj);
void (*lock_fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(lock_vt) + 8);
lock_fn(lock_obj);
if ((*reinterpret_cast<uint16_t*>(self + 0x30) & 1u) == 0u) {
    void* unlock_vt = *reinterpret_cast<void**>(lock_obj);
    void (*unlock_fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(unlock_vt) + 0x0c);
    unlock_fn(lock_obj);
    return 0u;
}
*reinterpret_cast<uint32_t*>(frame + 0x0c) = *reinterpret_cast<uint32_t*>(arg2);
*reinterpret_cast<uint32_t*>(frame + 0x60) = *reinterpret_cast<uint32_t*>(arg1);
*reinterpret_cast<float*>(frame + 4) = arg4;
*reinterpret_cast<uint32_t*>(frame + 8) = arg5 & 0xffu;
FUN_00220e48(frame + 0x10, frame + 0x60, arg0, frame + 0x0c, arg3, arg4, arg5 & 0xffu);
uint32_t result = FUN_001bcfac(arg0, frame + 0x10);
*reinterpret_cast<uint32_t*>(frame + 0x40) = LIT_001BE624;
*reinterpret_cast<uint32_t*>(frame + 0x10) = LIT_001BE620;
*reinterpret_cast<uint32_t*>(frame) = 0u;
FUN_00233734(frame + 0x40, frame);
void* p = FUN_00233580(frame + 0x40);
p = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(p) - 0x10);
void* q = FUN_00233580(p);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(q) - 0x20) = LIT_001BE628;
void* r = FUN_00233580(reinterpret_cast<uint8_t*>(q) - 0x10);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r) - 0x10) = LIT_001BE62C;
void* unlock_vt2 = *reinterpret_cast<void**>(lock_obj);
void (*unlock_fn2)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(unlock_vt2) + 0x0c);
unlock_fn2(lock_obj);
return result;
}
