/* Function: destroy   @   00073578 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::destroy() */

undefined4 __thiscall android::ExynosCameraPipeGSC::destroy(ExynosCameraPipeGSC *this)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCameraPipeGSC *pEVar4;
  undefined4 uVar5;
  
  if (*(int *)(this + 8) != 0) {
    csc_deinit();
  }
  *(undefined4 *)(this + 8) = 0;
  iVar3 = *(int *)(*(int *)this + -0xc);
  if (*(ExynosCameraList<unsigned_int> **)(this + iVar3 + 0x2ac) !=
      (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release
              (*(ExynosCameraList<unsigned_int> **)(this + iVar3 + 0x2ac));
    iVar3 = *(int *)(*(int *)this + -0xc);
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar3 + 0x2ac) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                   (this + iVar3 + 0x2ac));
      operator_delete(pvVar1);
      iVar3 = *(int *)(*(int *)this + -0xc);
    }
    *(undefined4 *)(this + iVar3 + 0x2ac) = 0;
    iVar3 = *(int *)(*(int *)this + -0xc);
  }
  pEVar4 = this + iVar3;
  uVar5 = *(undefined4 *)(pEVar4 + 0xfc0);
  uVar2 = (**(code **)(*(int *)(this + iVar3) + 0x84))(pEVar4);
  __android_log_print(4,DAT_00073604 + 0x735f2,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar5,pEVar4 + 0x1ac
                      ,"destroy",0x40,uVar2);
  return 0;
}


