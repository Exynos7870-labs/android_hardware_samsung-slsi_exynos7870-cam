/* Function: waitShutterCallback   @   0007f07c */
/* Signature: undefined __thiscall waitShutterCallback(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::waitShutterCallback() */

void __thiscall
android::ExynosCameraActivitySpecialCapture::waitShutterCallback
          (ExynosCameraActivitySpecialCapture *this)

{
  int iVar1;
  int extraout_r2;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  longlong lVar6;
  timespec local_28;
  int local_20;
  
  local_20 = **(int **)(DAT_0007f164 + 0x7f08e);
  __android_log_print(3,DAT_0007f168 + 0x7f094,DAT_0007f16c + 0x7f096,"waitShutterCallback",0x24f);
  __mutex = (pthread_mutex_t *)(this + 0xe8);
  pthread_mutex_lock(__mutex);
  uVar2 = *(undefined4 *)(this + 0xf0);
  uVar3 = *(undefined4 *)(this + 0xf4);
  this[0xe1] = (ExynosCameraActivitySpecialCapture)0x1;
  clock_gettime(1,&local_28);
  lVar6 = __aeabi_ldivmod(uVar2,uVar3,1000000000,0);
  local_28.tv_nsec = extraout_r2 + local_28.tv_nsec;
  if (999999999 < local_28.tv_nsec) {
    lVar6 = lVar6 + 1;
    local_28.tv_nsec = local_28.tv_nsec + -1000000000;
  }
  iVar4 = 0x7fffffff - (int)((ulonglong)lVar6 >> 0x20);
  bVar5 = ~(uint)lVar6 < (uint)local_28.tv_sec;
  iVar1 = local_28.tv_sec >> 0x1f;
  lVar6 = lVar6 + local_28.tv_sec;
  if ((int)((iVar4 - iVar1) - (uint)bVar5) < 0 !=
      (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar5))) {
    lVar6 = 0x7fffffffffffffff;
  }
  local_28.tv_sec = (__time_t)lVar6;
  if ((int)(uint)((uint)local_28.tv_sec < 0x7fffffff) <= (int)((ulonglong)lVar6 >> 0x20)) {
    local_28.tv_sec = 0x7fffffff;
  }
  pthread_cond_timedwait((pthread_cond_t *)(this + 0xec),__mutex,&local_28);
  this[0xe1] = (ExynosCameraActivitySpecialCapture)0x0;
  pthread_mutex_unlock(__mutex);
  if (**(int **)(DAT_0007f184 + 0x7f152) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


