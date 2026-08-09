/* Function: destroy   @   000753e4 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::destroy() */

undefined4 __thiscall
android::ExynosCameraPipeSTK_PREVIEW::destroy(ExynosCameraPipeSTK_PREVIEW *this)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  ExynosCameraPipeSTK_PREVIEW *pEVar5;
  undefined4 uVar6;
  
  if (this[0x14] != (ExynosCameraPipeSTK_PREVIEW)0x0) {
    if (*(code **)(this + 0x28) != (code *)0x0) {
      iVar1 = (**(code **)(this + 0x28))(*(undefined4 *)(this + 0x10));
      if (iVar1 < 0) {
        uVar2 = 6;
        iVar4 = DAT_0007556c + 0x75434;
        iVar1 = DAT_00075568 + 0x75438;
      }
      else {
        iVar1 = DAT_00075560 + 0x75422;
        iVar4 = DAT_00075564 + 0x75424;
        uVar2 = 3;
      }
      __android_log_print(uVar2,iVar1,iVar4,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy");
      *(undefined4 *)(this + 0x20) = 0;
      *(undefined4 *)(this + 0x24) = 0;
      *(undefined4 *)(this + 0x28) = 0;
    }
    __android_log_print(3,DAT_00075570 + 0x75468,DAT_00075574 + 0x75452,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x45);
    if (*(int *)(this + 0xc) != 0) {
      __android_log_print(3,DAT_00075578 + 0x75490,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]) STK_PREVIEW Handle : %08x",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x48,
                          *(int *)(this + 0xc));
      dlclose(*(undefined4 *)(this + 0xc));
      *(undefined4 *)(this + 0xc) = 0;
    }
    __android_log_print(3,DAT_000755b8 + 0x754c2,DAT_000755bc + 0x754ac,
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
    iVar4 = DAT_000755c0 + 0x75514;
    __android_log_print(3,iVar4,DAT_000755c4 + 0x7551a,*(undefined4 *)(this + iVar1 + 0xfc0),
                        this + iVar1 + 0x1ac,"destroy",0x54);
    pEVar5 = this + *(int *)(*(int *)this + -0xc);
    uVar6 = *(undefined4 *)(pEVar5 + 0xfc0);
    uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar5);
    __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar6,
                        pEVar5 + 0x1ac,"destroy",0x56,uVar2);
  }
  return 0;
}


