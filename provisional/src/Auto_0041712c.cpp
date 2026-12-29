// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float sqrtf(float);
extern "C" void Auto_0041712c(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("_ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE");
extern "C" void Auto_0041712c(void* arg0, uint32_t* arg1, int32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
const uint32_t* in = arg1;
const float* rot = reinterpret_cast<const float*>(in);
*reinterpret_cast<float*>(self + 0x10) = rot[0];
*reinterpret_cast<float*>(self + 0x14) = rot[1];
*reinterpret_cast<float*>(self + 0x18) = rot[2];
self[0x1C] = static_cast<uint8_t>(arg2);
float x = rot[0];
float y = rot[1];
float z = rot[2];
int32_t mode = arg2;
float m[12];
for (int i = 0; i < 12; ++i) m[i] = 0.0f;
auto setX = [&](float* a, float ang) { float c = cosf(ang), s = sinf(ang); a[0]=1.0f; a[1]=0.0f; a[2]=0.0f; a[3]=0.0f; a[4]=0.0f; a[5]=c; a[6]=-s; a[7]=0.0f; a[8]=0.0f; a[9]=s; a[10]=c; a[11]=0.0f; };
auto setY = [&](float* a, float ang) { float c = cosf(ang), s = sinf(ang); a[0]=c; a[1]=0.0f; a[2]=s; a[3]=0.0f; a[4]=0.0f; a[5]=1.0f; a[6]=0.0f; a[7]=0.0f; a[8]=-s; a[9]=0.0f; a[10]=c; a[11]=0.0f; };
auto setZ = [&](float* a, float ang) { float c = cosf(ang), s = sinf(ang); a[0]=c; a[1]=-s; a[2]=0.0f; a[3]=0.0f; a[4]=s; a[5]=c; a[6]=0.0f; a[7]=0.0f; a[8]=0.0f; a[9]=0.0f; a[10]=1.0f; a[11]=0.0f; };
auto mul = [&](float* C, const float* A, const float* B) {
  C[0]=A[0]*B[0]+A[1]*B[4]+A[2]*B[8];
  C[1]=A[0]*B[1]+A[1]*B[5]+A[2]*B[9];
  C[2]=A[0]*B[2]+A[1]*B[6]+A[2]*B[10];
  C[3]=A[0]*B[3]+A[1]*B[7]+A[2]*B[11]+A[3];
  C[4]=A[4]*B[0]+A[5]*B[4]+A[6]*B[8];
  C[5]=A[4]*B[1]+A[5]*B[5]+A[6]*B[9];
  C[6]=A[4]*B[2]+A[5]*B[6]+A[6]*B[10];
  C[7]=A[4]*B[3]+A[5]*B[7]+A[6]*B[11]+A[7];
  C[8]=A[8]*B[0]+A[9]*B[4]+A[10]*B[8];
  C[9]=A[8]*B[1]+A[9]*B[5]+A[10]*B[9];
  C[10]=A[8]*B[2]+A[9]*B[6]+A[10]*B[10];
  C[11]=A[8]*B[3]+A[9]*B[7]+A[10]*B[11]+A[11];
};
float A[12], B[12], C[12];
switch (mode) {
  case 0: setX(A,x); setY(B,y); mul(C,A,B); setZ(A,z); mul(m,C,A); break;
  case 1: setX(A,x); setZ(B,z); mul(C,A,B); setY(A,y); mul(m,C,A); break;
  case 2: setY(A,y); setX(B,x); mul(C,A,B); setZ(A,z); mul(m,C,A); break;
  case 3: setY(A,y); setZ(B,z); mul(C,A,B); setX(A,x); mul(m,C,A); break;
  case 4: setZ(A,z); setX(B,x); mul(C,A,B); setY(A,y); mul(m,C,A); break;
  case 5: {
    float xs=sinf(x), ys=sinf(y), zs=sinf(z);
    float xc=cosf(x), yc=cosf(y), zc=cosf(z);
    m[0]=yc*zc;
    m[1]=xs*ys*zc - xc*zs;
    m[2]=xc*ys*zc + xs*zs;
    m[3]=0.0f;
    m[4]=yc*zs;
    m[5]=xs*ys*zs + xc*zc;
    m[6]=xc*ys*zs - xs*zc;
    m[7]=0.0f;
    m[8]=-ys;
    m[9]=xs*yc;
    m[10]=xc*yc;
    m[11]=0.0f;
    break;
  }
  default: m[0]=1.0f; m[5]=1.0f; m[10]=1.0f; break;
}
float q[4];
float tr = m[0] + m[5] + m[10];
if (tr >= 0.0f) {
  float s = sqrtf(tr + 1.0f);
  q[3] = 0.5f * s;
  float inv = 0.5f / s;
  q[0] = (m[6] - m[9]) * inv;
  q[1] = (m[8] - m[2]) * inv;
  q[2] = (m[1] - m[4]) * inv;
} else {
  int32_t idx = 0;
  float maxv = m[0];
  if (m[5] > maxv) { idx = 1; maxv = m[5]; }
  if (m[10] > maxv) { idx = 2; }
  if (idx == 0) {
    float s = sqrtf(m[0] - m[5] - m[10] + 1.0f);
    q[0] = 0.5f * s;
    float inv = 0.5f / s;
    q[1] = (m[4] + m[1]) * inv;
    q[2] = (m[8] + m[2]) * inv;
    q[3] = (m[9] - m[6]) * inv;
  } else if (idx == 1) {
    float s = sqrtf(m[5] - m[0] - m[10] + 1.0f);
    q[1] = 0.5f * s;
    float inv = 0.5f / s;
    q[2] = (m[9] + m[6]) * inv;
    q[0] = (m[4] + m[1]) * inv;
    q[3] = (m[2] - m[8]) * inv;
  } else {
    float s = sqrtf(m[10] - m[0] - m[5] + 1.0f);
    q[2] = 0.5f * s;
    float inv = 0.5f / s;
    q[0] = (m[8] + m[2]) * inv;
    q[1] = (m[9] + m[6]) * inv;
    q[3] = (m[4] - m[1]) * inv;
  }
}
void* child = *reinterpret_cast<void**>(self + 0x04);
uint8_t* c = reinterpret_cast<uint8_t*>(child);
uint32_t flags = *reinterpret_cast<uint32_t*>(c + 0x78);
*reinterpret_cast<uint32_t*>(c + 0x78) = flags | 1u;
float* qp = reinterpret_cast<float*>(c + 0x38);
qp[0] = q[0];
qp[1] = q[1];
qp[2] = q[2];
qp[3] = q[3];
}
