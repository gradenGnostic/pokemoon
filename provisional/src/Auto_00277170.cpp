// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00277170(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) __asm__("Auto_00277170");
extern "C" void Auto_00277170(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) {
float q0,q1,q2,q3;
{ const uint8_t* p=arg1; uint8_t* d=(uint8_t*)&q0; d[0]=p[0]; d[1]=p[1]; d[2]=p[2]; d[3]=p[3]; }
{ const uint8_t* p=arg1+4; uint8_t* d=(uint8_t*)&q1; d[0]=p[0]; d[1]=p[1]; d[2]=p[2]; d[3]=p[3]; }
{ const uint8_t* p=arg1+8; uint8_t* d=(uint8_t*)&q2; d[0]=p[0]; d[1]=p[1]; d[2]=p[2]; d[3]=p[3]; }
{ const uint8_t* p=arg1+12; uint8_t* d=(uint8_t*)&q3; d[0]=p[0]; d[1]=p[1]; d[2]=p[2]; d[3]=p[3]; }
float s=2.0f/(q0*q0+q1*q1+q2*q2+q3*q3);
float ys=q1*s; float xs=q0*s; float zs=q2*s;
float yy=q1*ys; float xx=q0*xs; float zz=q2*zs;
float yz=q1*zs; float wx=q3*xs; float wy=q3*ys;
float xy=q0*ys; float wz=q3*zs; float xz=q0*zs;
float m00=1.0f-(yy+zz); float m01=xy-wz; float m02=xz+wy;
float m10=xy+wz; float m11=1.0f-(xx+zz); float m12=yz-wx;
float m20=xz-wy; float m21=yz+wx; float m22=1.0f-(xx+yy);
if(arg2!=0){ float z=0.0f; { uint8_t* d=arg0+12; const uint8_t* sr=(const uint8_t*)&z; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; } { uint8_t* d=arg0+28; const uint8_t* sr=(const uint8_t*)&z; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; } { uint8_t* d=arg0+44; const uint8_t* sr=(const uint8_t*)&z; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; } }
{ uint8_t* d=arg0+0; const uint8_t* sr=(const uint8_t*)&m00; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+16; const uint8_t* sr=(const uint8_t*)&m10; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+20; const uint8_t* sr=(const uint8_t*)&m11; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+24; const uint8_t* sr=(const uint8_t*)&m12; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+32; const uint8_t* sr=(const uint8_t*)&m20; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+36; const uint8_t* sr=(const uint8_t*)&m21; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+40; const uint8_t* sr=(const uint8_t*)&m22; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+4; const uint8_t* sr=(const uint8_t*)&m01; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
{ uint8_t* d=arg0+8; const uint8_t* sr=(const uint8_t*)&m02; d[0]=sr[0]; d[1]=sr[1]; d[2]=sr[2]; d[3]=sr[3]; }
}
