// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003609a0(void* arg0, uint32_t* arg1) __asm__("Auto_003609a0");
extern "C" void Auto_003609a0(void* arg0, uint32_t* arg1) {
typedef void (*TriggerCallback)(uint8_t*, void*, float);

uint8_t* self = (uint8_t*)arg0;
uint8_t* data = *(uint8_t**)(self + 0x2c);
if (data == 0) return;

uint8_t* outer = *(uint8_t**)(data + 0x48);
if (outer == 0) return;

if (*(TriggerCallback*)(self + 0x38) == 0) return;

int32_t cur = (int32_t)(*(float*)(self + 8));
int32_t prev = *(int32_t*)(self + 0x3c);
if (prev == cur) return;

int32_t lo;
int32_t hi;
if (prev <= cur) {
    lo = prev;
    hi = cur;
} else {
    lo = (int32_t)((float)cur - 0.5f);
    hi = (int32_t)((float)prev - 0.5f);
}

int32_t span = (int32_t)((uint32_t)hi - (uint32_t)lo);
if (span >= 3) {
    if (cur < prev) {
        hi = cur;
        lo = (int32_t)((uint32_t)cur - 3u);
    } else {
        lo = cur;
        hi = (int32_t)((uint32_t)cur + 3u);
        if (span >= 4) {
            lo = 0;
            hi = 0;
        }
    }
}

uint8_t* record = outer + 4;
uint32_t outer_count = *(uint32_t*)outer;
uint32_t outer_idx = 0;

while (outer_idx < outer_count) {
    uint8_t* record_start = record;
    uint32_t name_len = (uint32_t)record_start[0];
    uint8_t* inner = record_start + 1 + (uintptr_t)name_len;
    uint32_t inner_count = *(uint32_t*)inner;
    record = inner + 4 + (uintptr_t)inner_count * 8u;

    for (uint32_t i = 0; i < *(uint32_t*)inner; ++i) {
        uint8_t* entry = inner + 4 + (uintptr_t)i * 8u;
        int32_t key = *(int32_t*)entry;
        if (key > lo && key <= hi) {
            float value = *(float*)(entry + 4);
            TriggerCallback cb = *(TriggerCallback*)(self + 0x38);
            void* ctx = *(void**)(self + 0x34);
            cb(record_start + 1, ctx, value);
        }
    }

    ++outer_idx;
    uint8_t* data_now = *(uint8_t**)(self + 0x2c);
    uint8_t* outer_now = *(uint8_t**)(data_now + 0x48);
    outer_count = *(uint32_t*)outer_now;
}

*(int32_t*)(self + 0x3c) = cur;
}
