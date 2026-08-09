/* Function: ~ExynosCameraAutoTimer   @   00017ad0 */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

void __thiscall android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)this = *(int *)(DAT_00017b50 + 0x17ade) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)*(int *)(this + 8) * -0x10624dd3) >> 0x20);
  if (*(int *)(this + 0x14) == 0) {
    iVar2 = DAT_00017b5c + 0x17b3e;
    iVar3 = DAT_00017b60 + 0x17b40;
  }
  else {
    iVar2 = DAT_00017b54 + 0x17b34;
    iVar3 = DAT_00017b58 + 0x17b36;
  }
  __android_log_print(3,iVar2,iVar3,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      *(int *)(this + 0x10) / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  __ThumbV7PILongThunk__ZdlPv(this);
  return;
}


