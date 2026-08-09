/* Function: destroy   @   000741fc */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::destroy() */

undefined4 __thiscall
android::ExynosCameraPipeSTK_PICTURE::destroy(ExynosCameraPipeSTK_PICTURE *this)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  ExynosCameraPipeSTK_PICTURE *pEVar5;
  undefined4 uVar6;
  
  if (this[0x14] != (ExynosCameraPipeSTK_PICTURE)0x0) {
    if (*(code **)(this + 0x7e18) != (code *)0x0) {
      iVar1 = (**(code **)(this + 0x7e18))(*(undefined4 *)(this + 0x10));
      if (iVar1 < 0) {
        uVar2 = 6;
        iVar4 = DAT_00074394 + 0x74252;
        iVar1 = DAT_00074390 + 0x74256;
      }
      else {
        iVar1 = DAT_00074388 + 0x74240;
        iVar4 = DAT_0007438c + 0x74242;
        uVar2 = 3;
      }
      __android_log_print(uVar2,iVar1,iVar4,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy");
      *(undefined4 *)(this + 0x7e18) = 0;
      *(undefined4 *)(this + 0x7e14) = 0;
      *(undefined4 *)(this + 0x7e10) = 0;
    }
    __android_log_print(3,DAT_00074398 + 0x7428e,DAT_0007439c + 0x74278,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x45);
    if (*(int *)(this + 0xc) != 0) {
      __android_log_print(3,DAT_000743a0 + 0x742b6,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]) STK_PICTURE Handle : %08x",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x48,
                          *(int *)(this + 0xc));
      dlclose(*(undefined4 *)(this + 0xc));
      *(undefined4 *)(this + 0xc) = 0;
    }
    __android_log_print(3,DAT_000743e0 + 0x742e8,DAT_000743e4 + 0x742d2,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x4d);
    iVar1 = *(int *)(*(int *)this + -0xc);
    if (*(ExynosCameraList<unsigned_int> **)(this + iVar1 + 0x2ac) !=
        (ExynosCameraList<unsigned_int> *)0x0) {
      ExynosCameraList<unsigned_int>::release
                (*(ExynosCameraList<unsigned_int> **)(this + iVar1 + 0x2ac));
      iVar1 = *(int *)(*(int *)this + -0xc);
      if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar1 + 0x2ac) !=
          (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
        pvVar3 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                   (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                     (this + iVar1 + 0x2ac));
        operator_delete(pvVar3);
        iVar1 = *(int *)(*(int *)this + -0xc);
      }
      *(undefined4 *)(this + iVar1 + 0x2ac) = 0;
      iVar1 = *(int *)(*(int *)this + -0xc);
    }
    iVar4 = DAT_000743e8 + 0x7433a;
    __android_log_print(3,iVar4,DAT_000743ec + 0x74340,*(undefined4 *)(this + iVar1 + 0xfc0),
                        this + iVar1 + 0x1ac,"destroy",0x54);
    pEVar5 = this + *(int *)(*(int *)this + -0xc);
    uVar6 = *(undefined4 *)(pEVar5 + 0xfc0);
    uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar5);
    __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar6,
                        pEVar5 + 0x1ac,"destroy",0x56,uVar2);
  }
  return 0;
}


