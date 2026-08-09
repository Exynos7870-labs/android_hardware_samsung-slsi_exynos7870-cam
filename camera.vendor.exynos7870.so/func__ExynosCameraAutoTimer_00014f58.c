/* Function: ~ExynosCameraAutoTimer   @   00014f58 */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

ExynosCameraAutoTimer * __thiscall
android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)this = *(int *)(DAT_00014fd4 + 0x14f66) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)*(int *)(this + 8) * -0x10624dd3) >> 0x20);
  if (*(int *)(this + 0x14) == 0) {
    iVar2 = DAT_00014fe0 + 0x14fc6;
    iVar3 = DAT_00014fe4 + 0x14fc8;
  }
  else {
    iVar2 = DAT_00014fd8 + 0x14fbc;
    iVar3 = DAT_00014fdc + 0x14fbe;
  }
  __android_log_print(3,iVar2,iVar3,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      *(int *)(this + 0x10) / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  return this;
}


