// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00105500(uint32_t size, void* arg);
extern void FUN_003df044(void* ptr);
extern void FUN_00472148(void* ptr, void* arg);
extern int32_t FUN_00357748(void);
extern void* FUN_0040c560(void* ptr);
extern int32_t FUN_0040c018(void* ptr);
extern void FUN_0040c480(void* ptr);
extern int32_t FUN_00357738(void);
extern void FUN_0040b9d4(void* ptr);
extern int32_t FUN_00357708(void);
extern void FUN_003f87bc(void* ptr);
extern int32_t FUN_00357718(void);
extern void FUN_003ff548(void* ptr);
extern int32_t FUN_003576e8(void);
extern void FUN_003f53d0(void* ptr);
extern int32_t FUN_00357668(void);
extern void FUN_003d7518(void* ptr);
extern int32_t FUN_00357688(void);
extern uint32_t DAT_003d2598;
extern "C" void Auto_003d2198(void* arg0, void* arg1) __asm__("Auto_003d2198");
extern "C" void Auto_003d2198(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0;
void* v0 = FUN_00105500(0x1Cu, arg1);
if (v0 != 0) {
    FUN_003df044(v0);
}
*(void**)(base + 0) = v0;

void* v1 = FUN_00105500(0x18u, arg1);
if (v1 != 0) {
    FUN_00472148(v1, arg1);
}
*(void**)(base + 4) = v1;

if (FUN_00357748() == 0) {
    void* tmp = FUN_00105500(DAT_003d2598, arg1);
    void* s;
    if (tmp == 0) {
        s = 0;
    } else {
        s = FUN_0040c560(tmp);
    }
    if ((int32_t)FUN_0040c018(s) < 0) {
        /* no observable memory side effects in the original block */
    }
    FUN_0040c480(s);
}

if (FUN_00357738() == 0) {
    void* p = FUN_00105500(0x224u, arg1);
    if (p != 0) {
        FUN_0040b9d4(p);
    }
}

if (FUN_00357708() == 0) {
    void* p = FUN_00105500(0x1d8u, arg1);
    if (p != 0) {
        FUN_003f87bc(p);
    }
}

if (FUN_00357718() == 0) {
    void* p = FUN_00105500(0x5cu, arg1);
    if (p != 0) {
        FUN_003ff548(p);
    }
}

if (FUN_003576e8() == 0) {
    void* p = FUN_00105500(0x180u, arg1);
    if (p != 0) {
        FUN_003f53d0(p);
    }
}

if (FUN_00357668() == 0) {
    void* p = FUN_00105500(0x190u, arg1);
    if (p != 0) {
        FUN_003d7518(p);
    }
}

/* Disassembly ends at a final guard call (FUN_00357688) at the function size boundary;
   if the original continued with the same conditional alloc/init pattern, that tail is not visible. */
FUN_00357688();
}
