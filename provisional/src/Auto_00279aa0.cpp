// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* const LIT_279BF8;
extern uint8_t* const LIT_279BFC;
extern int32_t const LIT_279C00;
extern uintptr_t const LIT_279C04;
extern void fn_001076a8(void*);
extern void fn_00107730(void*);
extern int32_t fn_00106320(uintptr_t*);
extern void fn_00107750(int32_t);
extern void fn_00174514(uintptr_t, int32_t, int32_t);
extern int32_t fn_0010849c(void);
extern int32_t fn_00174354(int32_t, void*, uint32_t);
extern void fn_00279730(int32_t);
extern void fn_00279d44(int32_t);
extern void fn_00107590(uintptr_t);
extern "C" void Auto_00279aa0() __asm__("Auto_00279aa0");
extern "C" void Auto_00279aa0() {
uint8_t* const state = LIT_279BFC;
void* const lock = LIT_279BF8;

alignas(8) uint8_t packet[0x20];

fn_001076a8(lock);

int32_t flag0 = static_cast<int32_t>(static_cast<int8_t>(state[0]));
int32_t flag1 = static_cast<int32_t>(static_cast<int8_t>(state[1]));
if ((flag0 & flag1) == 0) {
    fn_00107730(lock);
    return;
}

uintptr_t field10 = *reinterpret_cast<uintptr_t*>(state + 0x10);
int32_t status;
if (field10 != 0) {
    status = LIT_279C00;
} else {
    uintptr_t created = 0;
    status = fn_00106320(&created);
    if ((static_cast<uint32_t>(status) >> 31) == 0) {
        *reinterpret_cast<uintptr_t*>(state + 0x10) = created;
        status = 0;
    }
}
if ((static_cast<uint32_t>(status) >> 31) != 0) {
    fn_00107750(status);
}

fn_00174514(*reinterpret_cast<uintptr_t*>(state + 0x10), 2, 3);
state[1] = 0;

uint32_t b4 = state[4];
int32_t s5 = static_cast<int32_t>(static_cast<int8_t>(state[5]));
uint32_t b6 = state[6];
uint32_t b7 = state[7];

fn_001076a8(lock);

if (fn_0010849c() != 0) {
    *reinterpret_cast<uint16_t*>(packet + 0x00) = 1u;
    *reinterpret_cast<uint16_t*>(packet + 0x02) = 0u;
    *reinterpret_cast<uint32_t*>(packet + 0x08) = b4;
    *reinterpret_cast<uint32_t*>(packet + 0x0c) = static_cast<uint32_t>(s5);
    *reinterpret_cast<uint32_t*>(packet + 0x10) = b6;
    *reinterpret_cast<uint32_t*>(packet + 0x14) = b7;
    *reinterpret_cast<uintptr_t*>(packet + 0x18) = reinterpret_cast<uintptr_t>(state);
    (void)fn_00174354(3, packet, 0x20u);
    state[3] = 1;
    *reinterpret_cast<uint32_t*>(state + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x18) = 0;
    fn_00279730(1);
    (void)*reinterpret_cast<volatile uint16_t*>(state + 8);
}

fn_00107730(lock);

uintptr_t field_c = *reinterpret_cast<uintptr_t*>(state + 0x0c);
if (field_c != 0) {
    *reinterpret_cast<uint16_t*>(packet + 0x00) = 1u;
    *reinterpret_cast<uint16_t*>(packet + 0x02) = 3u;
    *reinterpret_cast<uintptr_t*>(packet + 0x08) = field_c;
    /* Original also stores call-clobbered r1, r2, r3, and ip at +0x0c..+0x1b; those words are indeterminate. */
    int32_t send_result = fn_00174354(3, packet, 0x20u);
    fn_00279d44(send_result);
}

uintptr_t final_arg = LIT_279C04;
state[1] = 0;
fn_00107590(final_arg);
fn_00107730(lock);
}
