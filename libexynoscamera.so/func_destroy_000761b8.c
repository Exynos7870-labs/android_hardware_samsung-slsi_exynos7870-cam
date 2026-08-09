/* Function: destroy   @   000761b8 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::destroy() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::destroy(ExynosCameraPipeJpeg *this)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCameraPipeJpeg *pEVar4;
  undefined4 uVar5;
  
  if (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac) !=
      (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release
              (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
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
  }
  if (*(void **)(this + 0x408) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x408));
    *(undefined4 *)(this + 0x408) = 0;
  }
  pEVar4 = this + *(int *)(*(int *)this + -0xc);
  uVar5 = *(undefined4 *)(pEVar4 + 0xfc0);
  uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar4);
  __android_log_print(4,DAT_00076248 + 0x76236,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar5,pEVar4 + 0x1ac
                      ,"destroy",0x3a,uVar2);
  return 0;
}


