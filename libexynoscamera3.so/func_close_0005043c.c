/* Function: close   @   0005043c */
/* Signature: undefined __thiscall close(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::close() */

int __thiscall android::ExynosCameraNodeJpegHAL::close(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = "close";
  uVar5 = 0xfb;
  __android_log_print(3,DAT_0005059c + 0x50466,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): close",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                      this + *(int *)(*(int *)this + -0xc) + 0x12,"close",0xfb);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x11d0) == 2) {
    __android_log_print(6,DAT_00050614 + 0x50498,DAT_00050618 + 0x5049a,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,"close",0x102,2);
    iVar1 = -0x26;
  }
  else {
    iVar3 = DAT_000505c8 + 0x504b4;
    iVar1 = 0;
    do {
      if (*(int *)(this + iVar1 * 4 + 0x32c) != 0) {
        __android_log_print(3,iVar3,"%s: delete DebugInfo[%d].","close",iVar1,pcVar4,uVar5);
        if (*(void **)(this + iVar1 * 4 + 0x32c) != (void *)0x0) {
          operator_delete__(*(void **)(this + iVar1 * 4 + 0x32c));
        }
      }
      iVar2 = iVar1 + 1;
      *(undefined4 *)(this + iVar1 * 4 + 0x32c) = 0;
      *(undefined4 *)(this + iVar1 * 4 + 0x368) = 0;
      iVar1 = iVar2;
    } while (iVar2 != 0xf);
    if (*(int **)(this + 4) != (int *)0x0) {
      if ((*(int *)(this + 8) == 0) &&
         (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x220) == 200)) {
        iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
        if (iVar1 != 0) {
          __android_log_print(6,DAT_000505e8 + 0x50528,"[CAM_ID(%d)][%s]-ERR(%s[%d]):close fail",
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                              this + *(int *)(*(int *)this + -0xc) + 0x12,"close",0x114);
          return iVar1;
        }
        if (*(int **)(this + 4) != (int *)0x0) {
          (**(code **)(**(int **)(this + 4) + 8))();
        }
      }
      *(undefined4 *)(this + 4) = 0;
    }
    iVar1 = 0;
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d4) = 0;
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x220) = 0xffffffff;
    pthread_mutex_lock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 2;
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  }
  return iVar1;
}


