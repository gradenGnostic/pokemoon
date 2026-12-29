// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0042f8b0(void*, void*, void*);
int32_t FUN_00433e40(void*);
void FUN_004357f4(void*);
void FUN_00307ce0(void*, uint32_t, void*, void*);
void FUN_00434f24(void*, int32_t, int32_t);
void FUN_00434e30(void*, int32_t);
int32_t FUN_004a5d00(void*);
void FUN_003081cc(void*, uint32_t, void*, void*);
void FUN_0042efbc(void*, void*);
extern "C" int32_t Auto_002f11a8(int32_t* arg0) __asm__("Auto_002f11a8");
extern "C" int32_t Auto_002f11a8(int32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
int32_t state = p[0x30];
if (state == 0) {
    if (p[0x34] != 0) return (int32_t)p[0x34];
    uint16_t pending0 = *(uint16_t*)(p + 0x32);
    if (pending0 == 0) return 0;
    *(uint16_t*)(p + 0x04) = pending0;
    p[0x30] = 1;
    p[0x31] = 0;
    *(uint16_t*)(p + 0x32) = 0;
    state = 1;
}
if (state == 1) {
    uint8_t sub = p[0x31];
    if (sub == 0) {
        void* obj = FUN_0042f8b0((void*)*(uint32_t*)(p + 0x20), (void*)(p + 0x04), (void*)(p + 0x10));
        *(void**)(p + 0x48) = obj;
        uint8_t s = (uint8_t)(p[0x31] + 1);
        p[0x31] = s;
        sub = s;
    }
    uint8_t sub2 = p[0x31];
    if (sub2 != 1) return 1;
    void* obj = *(void**)(p + 0x48);
    int32_t ready = FUN_00433e40(obj);
    if (ready == 0) return 1;
    uint16_t pending = *(uint16_t*)(p + 0x32);
    if (pending != 0 || p[0x34] == 1) {
        p[0x30] = 3;
        p[0x31] = 0;
        state = 3;
    } else {
        p[0x30] = 2;
        p[0x31] = 0;
        state = 2;
        FUN_004357f4(obj);
        void* o = obj;
        *(uint32_t*)((uint8_t*)o + 0x1b14) = *(uint32_t*)(p + 0x3c);
        *(uint32_t*)((uint8_t*)o + 0x1b18) = *(uint32_t*)(p + 0x40);
        *(uint32_t*)((uint8_t*)o + 0x1b1c) = *(uint32_t*)(p + 0x44);
        *((uint8_t*)o + 0x1b00) = 1;
        FUN_00307ce0((void*)*(uint32_t*)(p + 0x2c), (uint32_t)p[0x24], obj, (void*)*(uint32_t*)(p + 0x28));
        void** vt = *(void***)p;
        int8_t v35 = *(int8_t*)(p + 0x35);
        ((void(*)(void*, int8_t))vt[4])((void*)p, v35);
        int8_t v36 = *(int8_t*)(p + 0x36);
        if (v36 != 0x39) {
            int8_t v37 = *(int8_t*)(p + 0x37);
            int8_t v39 = *(int8_t*)(p + 0x39);
            if (p[0x30] == 2) {
                FUN_00434f24(obj, (int32_t)v36, (int32_t)v39);
                FUN_00434e30(obj, (int32_t)v37);
            }
        }
        int8_t v38 = *(int8_t*)(p + 0x38);
        if (p[0x30] == 2) {
            float c = (v38 == 0) ? 0.0f : 1.0f;
            void** ovt = *(void***)obj;
            ((void(*)(void*, uint32_t, uint32_t, float))ovt[18])(obj, 0u, 0x1fu, c);
        }
    }
}
state = p[0x30];
if (state == 2) {
    uint16_t pending2 = *(uint16_t*)(p + 0x32);
    if (pending2 == 0) return 0;
    p[0x30] = 3;
    p[0x31] = 0;
    state = 3;
}
if (state == 3) {
    uint8_t sub3 = p[0x31];
    if (sub3 == 0) {
        void* obj3 = *(void**)(p + 0x48);
        if (obj3 != 0) {
            int32_t r3 = FUN_004a5d00(obj3);
            if (r3 != 0) {
                FUN_003081cc((void*)*(uint32_t*)(p + 0x2c), (uint32_t)p[0x24], obj3, (void*)*(uint32_t*)(p + 0x28));
            }
        }
        uint8_t s3 = (uint8_t)(p[0x31] + 1);
        p[0x31] = s3;
        return 1;
    }
    if (sub3 == 1) {
        void* obj4 = *(void**)(p + 0x48);
        if (obj4 == 0) {
            p[0x31] = 0;
            p[0x30] = 0;
            return 0;
        }
        void** ovt4 = *(void***)obj4;
        int32_t ready4 = ((int32_t(*)(void*))ovt4[3])(obj4);
        if (ready4 == 0) return (int32_t)obj4;
        FUN_0042efbc((void*)*(uint32_t*)(p + 0x20), obj4);
        *(void**)(p + 0x48) = 0;
        p[0x31] = 0;
        p[0x30] = 0;
        return 0;
    }
    return (int32_t)sub3;
}
return state;
}
