/* Function: ~ExynosCameraAutoTimer   @   00074d14 */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

void __thiscall android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_00074d8c + 0x74d22) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = DAT_00074d98 + 0x74d7a;
    iVar2 = DAT_00074d9c + 0x74d7c;
  }
  else {
    iVar1 = DAT_00074d90 + 0x74d70;
    iVar2 = DAT_00074d94 + 0x74d72;
  }
  __android_log_print(3,iVar1,iVar2,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      (*(int *)(this + 0x10) / 1000 - *(int *)(this + 8) / 1000));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


