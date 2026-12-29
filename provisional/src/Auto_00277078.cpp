// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float sqrtf(float);
extern "C" void Auto_00277078(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00277078");
extern "C" void Auto_00277078(void* arg0, void* arg1, void* arg2, void* arg3) {
float* out=(float*)arg0; const float* a=(const float*)arg1; const float* b=(const float*)arg2; const float* c=(const float*)arg3; float x1=a[0], y1=a[1], z1=a[2]; float bx=c[0], by=c[1], bz=c[2]; float dx=x1-bx, dy=y1-by, dz=z1-bz; const float one=1.0f; float ax=b[0], ay=b[1], az=b[2]; float len=sqrtf(dx*dx+dy*dy+dz*dz); float inv=one/len; float nx=dx*inv, ny=dy*inv, nz=dz*inv; float cx=ay*nz-az*ny; float cy=az*nx-ax*nz; float cz=ax*ny-ay*nx; float lenC=sqrtf(cx*cx+cy*cy+cz*cz); float invC=one/lenC; float cxn=cx*invC, cyn=cy*invC, czn=cz*invC; float dot=x1*nx+y1*ny+z1*nz; float s9=ny*czn-nz*cyn; float s10=nz*cxn-nx*czn; float s11=nx*cyn-ny*cxn; float s13=x1*cxn+y1*cyn+z1*czn; float s3=x1*s9+y1*s10+z1*s11; out[0]=cxn; out[1]=cyn; out[2]=czn; out[3]=-s13; out[4]=s9; out[5]=s10; out[6]=s11; out[7]=-s3; out[8]=nx; out[9]=ny; out[10]=nz; out[11]=-dot;
}
