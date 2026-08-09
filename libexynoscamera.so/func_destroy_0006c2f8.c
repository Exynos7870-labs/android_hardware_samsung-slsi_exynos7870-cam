/* Function: destroy   @   0006c2f8 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::destroy() */

undefined4 __thiscall android::ExynosCameraPipe::destroy(ExynosCameraPipe *this)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCameraPipe *pEVar7;
  int iVar8;
  int iVar9;
  
  pEVar7 = this + 0x1ac;
  __android_log_print(3,DAT_0006c404 + 0x6c31e,DAT_0006c408 + 0x6c316,*(undefined4 *)(this + 0xfc0),
                      pEVar7,"destroy",0x9d);
  iVar4 = 0;
  iVar8 = DAT_0006c43c + 0x6c332;
  iVar9 = DAT_0006c440 + 0x6c334;
  do {
    iVar6 = iVar4 + 0x18;
    if (*(int **)(this + iVar4 * 4 + 0xd8) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(this + iVar4 * 4 + 0xd8) + 0x2c))();
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0006c40c + 0x6c3e8,"[CAM_ID(%d)][%s]-ERR(%s): close(%d) fail",
                            *(undefined4 *)(this + 0xfc0),pEVar7,"destroy",iVar6);
        return 0xffffffda;
      }
      if (*(int **)(this + iVar4 * 4 + 0xd8) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar4 * 4 + 0xd8) + 4))();
      }
      *(undefined4 *)(this + iVar4 * 4 + 0xd8) = 0;
      __android_log_print(3,iVar8,iVar9,*(undefined4 *)(this + 0xfc0),pEVar7,"destroy",iVar6,
                          *(undefined4 *)(this + iVar4 * 4 + 0x13c),
                          *(undefined4 *)(this + iVar4 * 4 + 0x1a0));
    }
    iVar4 = iVar4 + -1;
  } while (0 < iVar6);
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0xffffffff;
  if (*(ExynosCameraList<unsigned_int> **)(this + 0x2ac) != (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x2ac));
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac))
      ;
      operator_delete(pvVar2);
    }
    *(undefined4 *)(this + 0x2ac) = 0;
  }
  uVar5 = *(undefined4 *)(this + 0xfc0);
  uVar3 = (**(code **)(*(int *)this + 0x84))(this);
  __android_log_print(4,DAT_0006c444 + 0x6c3d2,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):destroy() is succeed (%d)",uVar5,pEVar7,
                      "destroy",0xb5,uVar3);
  return 0;
}


