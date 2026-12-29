// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00270c14(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00270c14");
extern "C" void Auto_00270c14(void* arg0, int32_t arg1, int32_t arg2) {
uint32_t stride=*(uint32_t*)((uint8_t*)arg0+0x38); uint16_t height=*(uint16_t*)((uint8_t*)arg0+0x1a); uint16_t width=*(uint16_t*)((uint8_t*)arg0+0x18); void* basePtr=*(void**)((uint8_t*)arg0+0x14); uint8_t* cb=(uint8_t*)arg0+0x380; uint8_t* cr=(uint8_t*)arg0+0x3c0; uint8_t* yy=(uint8_t*)arg0+0x400; for(int32_t row=0;row<8;++row){ if(arg2+row>=height) break; for(int32_t col=0;col<8;++col){ if(arg1+col>=width) break; int32_t idx=row*8+col; uint8_t y=yy[idx]; uint8_t u=cb[idx]; uint8_t v=cr[idx]; uint8_t* out=(uint8_t*)basePtr+4*(arg1+(arg2+row)*stride+col); int32_t b=(int32_t)y+(((int32_t)0x7129*(int32_t)u-0x00389480)>>14); int32_t g=(int32_t)y+(((int32_t)-11341*(int32_t)u+(int32_t)-23465*(int32_t)v+0x0043FB00)>>15); int32_t r=(int32_t)y+(((int32_t)0x597B*(int32_t)v-0x002CBD80)>>14); out[0]=255; out[1]=(b<0)?0:((b>255)?255:(uint8_t)b); out[2]=(g<0)?0:((g>255)?255:(uint8_t)g); out[3]=(r<0)?0:((r>255)?255:(uint8_t)r); } }
}
