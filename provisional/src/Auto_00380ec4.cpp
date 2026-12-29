// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t FUN_4a3220(uintptr_t);
uintptr_t FUN_3bfb9c(uint32_t);
void FUN_33f38c(uintptr_t, void*);
uintptr_t FUN_33fcc0(uintptr_t, void*);
extern "C" uint32_t Auto_00380ec4(uint8_t* arg0) __asm__("Auto_00380ec4");
extern "C" uint32_t Auto_00380ec4(uint8_t* arg0) {
typedef uintptr_t (*VFunc)(uintptr_t);
struct ParamA {
    uint32_t f00;
    uintptr_t f04;
    uint8_t f08;
    uint8_t pad09[3];
    uintptr_t f0c;
    uint8_t f10;
    uint8_t pad11[3];
    uintptr_t f14;
    uint8_t f18;
    uint8_t f19;
    uint8_t f1a;
    uint8_t pad1b;
    uint32_t f1c;
    uint32_t f20;
    uintptr_t f24;
    uint32_t f28;
};
struct ParamB {
    uint32_t f00;
    uintptr_t f04;
    uint32_t f08;
    uint8_t f0c;
    uint8_t f0d;
    uint8_t pad0e[2];
    uintptr_t f10;
    uint32_t f14;
    uint32_t f18;
    uintptr_t f1c;
    uint32_t f20;
    uintptr_t f24;
    uint32_t f28;
    uint8_t f2c;
    uint8_t pad2d[3];
    uint32_t f30;
    uint32_t f34;
    uint32_t f38;
};
union StackStorage {
    ParamA a;
    ParamB b;
};

StackStorage st;
uintptr_t handle = FUN_4a3220(*reinterpret_cast<uintptr_t*>(arg0 + 0x1c));

st.a.f00 = 0;
st.a.f08 = 0x10;
st.a.f10 = 0xff;
st.a.f18 = 0;
st.a.f19 = 0;
st.a.f1a = 1;
st.a.f1c = 0;
st.a.f20 = 0;
st.a.f28 = 0;
st.a.f04 = FUN_3bfb9c(10);

uintptr_t obj = *reinterpret_cast<uintptr_t*>(arg0);
uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt + 0x34);
st.a.f0c = reinterpret_cast<VFunc>(fn)(obj);

obj = *reinterpret_cast<uintptr_t*>(arg0);
vt = *reinterpret_cast<uintptr_t*>(obj);
fn = *reinterpret_cast<uintptr_t*>(vt + 0x34);
st.a.f24 = reinterpret_cast<VFunc>(fn)(obj);

obj = *reinterpret_cast<uintptr_t*>(arg0);
vt = *reinterpret_cast<uintptr_t*>(obj);
fn = *reinterpret_cast<uintptr_t*>(vt + 0x34);
st.a.f14 = reinterpret_cast<VFunc>(fn)(obj);

FUN_33f38c(handle, &st.a);

st.b.f00 = 0;
st.b.f0c = 0xff;
st.b.f0d = 0x10;
st.b.f14 = 0;
st.b.f18 = 0;
st.b.f20 = 4;
st.b.f28 = 0;
st.b.f2c = 0;
st.b.f30 = 0;
st.b.f34 = 0;
st.b.f38 = 0;
st.b.f04 = FUN_3bfb9c(10);
st.b.f08 = 0x3a;
st.b.f10 = reinterpret_cast<uintptr_t>(arg0 + 0x40);
st.b.f1c = *reinterpret_cast<uintptr_t*>(arg0 + 0x18);

obj = *reinterpret_cast<uintptr_t*>(arg0);
vt = *reinterpret_cast<uintptr_t*>(obj);
fn = *reinterpret_cast<uintptr_t*>(vt + 0x34);
st.b.f24 = reinterpret_cast<VFunc>(fn)(obj);
st.b.f28 = 0;

uintptr_t result = FUN_33fcc0(handle, &st.b);
arg0[0x3c] = 1;
return result;
}
