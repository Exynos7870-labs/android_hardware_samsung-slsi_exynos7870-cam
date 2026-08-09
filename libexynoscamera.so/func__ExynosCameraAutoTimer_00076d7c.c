/* Function: ~ExynosCameraAutoTimer   @   00076d7c */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

ExynosCameraAutoTimer * __thiscall
android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_00076df0 + 0x76d8a) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = DAT_00076dfc + 0x76de2;
    iVar2 = DAT_00076e00 + 0x76de4;
  }
  else {
    iVar1 = DAT_00076df4 + 0x76dd8;
    iVar2 = DAT_00076df8 + 0x76dda;
  }
  __android_log_print(3,iVar1,iVar2,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      (*(int *)(this + 0x10) / 1000 - *(int *)(this + 8) / 1000));
  return this;
}


