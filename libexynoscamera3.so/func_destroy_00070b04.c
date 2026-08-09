/* Function: destroy   @   00070b04 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::destroy() */

undefined4 __thiscall android::ExynosCameraPipeFlite::destroy(ExynosCameraPipeFlite *this)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  ExynosCameraPipeFlite *pEVar4;
  undefined4 uVar5;
  
  __android_log_print(3,DAT_00070c14 + 0x70b30,DAT_00070c18 + 0x70b1a,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x6f);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(ExynosCameraNode **)(this + iVar1 + 0x7c) != (ExynosCameraNode *)0x0) {
    m_destroyNode(*(int *)(this + iVar1 + 0xfc0),*(ExynosCameraNode **)(this + iVar1 + 0x7c));
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = 0;
    iVar1 = *(int *)(*(int *)this + -0xc);
    __android_log_print(3,DAT_00070c1c + 0x70b7c,DAT_00070c20 + 0x70b7e,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,"destroy",
                        *(undefined4 *)(this + iVar1 + 0xe0),*(undefined4 *)(this + iVar1 + 0x144));
    iVar1 = *(int *)(*(int *)this + -0xc);
  }
  *(undefined4 *)(this + iVar1 + 0x1a4) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x1a8) = 0xffffffff;
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(ExynosCameraList<unsigned_int> **)(this + iVar1 + 0x2ac) !=
      (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release
              (*(ExynosCameraList<unsigned_int> **)(this + iVar1 + 0x2ac));
    iVar1 = *(int *)(*(int *)this + -0xc);
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar1 + 0x2ac) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                   (this + iVar1 + 0x2ac));
      operator_delete(pvVar2);
      iVar1 = *(int *)(*(int *)this + -0xc);
    }
    *(undefined4 *)(this + iVar1 + 0x2ac) = 0;
    iVar1 = *(int *)(*(int *)this + -0xc);
  }
  pEVar4 = this + iVar1;
  uVar5 = *(undefined4 *)(pEVar4 + 0xfc0);
  uVar3 = (**(code **)(*(int *)(this + iVar1) + 0x84))(pEVar4);
  __android_log_print(4,DAT_00070c24 + 0x70c04,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar5,pEVar4 + 0x1ac
                      ,"destroy",0x92,uVar3);
  return 0;
}


