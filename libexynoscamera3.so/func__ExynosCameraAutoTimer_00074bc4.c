/* Function: ~ExynosCameraAutoTimer   @   00074bc4 */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

ExynosCameraAutoTimer * __thiscall
android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_00074c38 + 0x74bd2) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = DAT_00074c44 + 0x74c2a;
    iVar2 = DAT_00074c48 + 0x74c2c;
  }
  else {
    iVar1 = DAT_00074c3c + 0x74c20;
    iVar2 = DAT_00074c40 + 0x74c22;
  }
  __android_log_print(3,iVar1,iVar2,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      (*(int *)(this + 0x10) / 1000 - *(int *)(this + 8) / 1000));
  return this;
}


