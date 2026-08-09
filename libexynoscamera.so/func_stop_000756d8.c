/* Function: stop   @   000756d8 */
/* Signature: undefined __thiscall stop(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::stop() */

undefined4 __thiscall android::ExynosCameraPipeSTK_PREVIEW::stop(ExynosCameraPipeSTK_PREVIEW *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  android::Thread::requestExitAndWait();
  uVar4 = 0x78;
  __android_log_print(3,DAT_000757a4 + 0x75710,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007579c,0x78);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  if (this[0x14] != (ExynosCameraPipeSTK_PREVIEW)0x0) {
    if (*(code **)(this + 0x28) != (code *)0x0) {
      iVar1 = (**(code **)(this + 0x28))(*(undefined4 *)(this + 0x10));
      if (iVar1 < 0) {
        uVar2 = 6;
        iVar3 = DAT_000757e4 + 0x75764;
        iVar1 = DAT_000757e0 + 0x75768;
      }
      else {
        iVar3 = DAT_000757dc + 0x75750;
        uVar4 = 0x87;
        uVar2 = 3;
        iVar1 = DAT_000757d8 + 0x75758;
      }
      __android_log_print(uVar2,iVar1,iVar3,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007579c,uVar4);
      this[0x14] = (ExynosCameraPipeSTK_PREVIEW)0x0;
    }
    __android_log_print(3,DAT_000757e8 + 0x75792,DAT_000757ec + 0x7577c,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007579c,0x8b);
  }
  return 0;
}


