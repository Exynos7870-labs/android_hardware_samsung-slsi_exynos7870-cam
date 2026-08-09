/* Function: ~ExynosCameraAutoTimer   @   00076ecc */
/* Signature: undefined __thiscall ~ExynosCameraAutoTimer(ExynosCameraAutoTimer * this) */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

void __thiscall android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_00076f44 + 0x76eda) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = DAT_00076f50 + 0x76f32;
    iVar2 = DAT_00076f54 + 0x76f34;
  }
  else {
    iVar1 = DAT_00076f48 + 0x76f28;
    iVar2 = DAT_00076f4c + 0x76f2a;
  }
  __android_log_print(3,iVar1,iVar2,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      (*(int *)(this + 0x10) / 1000 - *(int *)(this + 8) / 1000));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


