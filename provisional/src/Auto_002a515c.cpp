// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t *sub_2A5470(uint32_t, uint32_t *, uint8_t *, int32_t, float, float *);
uint32_t *sub_2A52BC(uint32_t, uint32_t *, uint8_t *, int32_t, float, float *);
uint32_t *sub_2A4D0C(uint32_t, uint32_t *, uint32_t, uint32_t, uint32_t, uint32_t);
void sub_2A2BB8(uint32_t, uint8_t *, uint32_t);
uint32_t *sub_2A3004(uint32_t, uint32_t *, uint32_t);
uint32_t *sub_2A350C(uint32_t, uint32_t *, int32_t, uint8_t *, uint32_t, float);
uint32_t *sub_2A4B90(uint32_t, uint32_t *, uint8_t *, int32_t, float, float *);
extern "C" uint32_t* Auto_002a515c(uint32_t arg0, uint32_t* arg1, uint8_t* arg2, int32_t arg3, float arg4) __asm__("Auto_002a515c");
extern "C" uint32_t* Auto_002a515c(uint32_t arg0, uint32_t* arg1, uint8_t* arg2, int32_t arg3, float arg4) {
uint8_t *pane = arg2;
float values[4];
values[0] = (float)((uint32_t)pane[0xac] | ((uint32_t)pane[0xad] << 8));
values[1] = (float)((uint32_t)pane[0xae] | ((uint32_t)pane[0xaf] << 8));
values[2] = (float)((uint32_t)pane[0xb0] | ((uint32_t)pane[0xb1] << 8));
values[3] = (float)((uint32_t)pane[0xb2] | ((uint32_t)pane[0xb3] << 8));

uint32_t mode = pane[0xcd];
uint32_t *state;
if (mode == 1) {
    state = sub_2A52BC(arg0, arg1, pane, arg3, arg4, values);
} else if (mode == 2 || mode == 4) {
    state = sub_2A5470(arg0, arg1, pane, arg3, arg4, values);
} else {
    return arg1;
}

if ((pane[0xce] & 4) != 0) {
    return state;
}

uint32_t d4 = (uint32_t)pane[0xd4] | ((uint32_t)pane[0xd5] << 8) | ((uint32_t)pane[0xd6] << 16) | ((uint32_t)pane[0xd7] << 24);
if (d4 == 0) {
    return state;
}

uint32_t *handle = sub_2A4D0C(arg0, state, 1, 0, 7, 0);

if ((pane[0xce] & 1) == 0) {
    sub_2A2BB8(arg0, pane + 0xb4, (uint32_t)pane[0x46]);
}

d4 = (uint32_t)pane[0xd4] | ((uint32_t)pane[0xd5] << 8) | ((uint32_t)pane[0xd6] << 16) | ((uint32_t)pane[0xd7] << 24);
uint32_t *obj = sub_2A3004(arg0, handle, d4);

uint32_t c8_bits = (uint32_t)pane[0xc8] | ((uint32_t)pane[0xc9] << 8) | ((uint32_t)pane[0xca] << 16) | ((uint32_t)pane[0xcb] << 24);
float c8;
__builtin_memcpy(&c8, &c8_bits, sizeof(c8));

uint32_t *obj2 = sub_2A350C(arg0, obj, arg3, pane, d4, c8);
return sub_2A4B90(arg0, obj2, pane, arg3, arg4, values);
}
