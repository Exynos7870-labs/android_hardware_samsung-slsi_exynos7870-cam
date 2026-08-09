/* Function: startThread   @   00074280 */
/* Signature: undefined __thiscall startThread(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::startThread() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::startThread(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraPipeJpeg *pEVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x59;
  __android_log_print(3,DAT_00074338 + 0x742ac,DAT_0007433c + 0x74296,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"startThread",0x59);
  (**(code **)(*(int *)this + 0x10))(this);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x2b0) == 0) {
    __android_log_print(6,DAT_00074380 + 0x74320,
                        "[CAM_ID(%d)][%s]-ERR(%s):outputFrameQ is NULL, cannot start",
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,"startThread",
                        uVar5);
    uVar5 = 0xffffffda;
  }
  else {
    uVar5 = 0;
    (**(code **)(**(int **)(this + iVar1 + 0x70) + 8))
              (*(int **)(this + iVar1 + 0x70),this + iVar1 + 0x1ac,0,0);
    pEVar3 = this + *(int *)(*(int *)this + -0xc);
    uVar4 = *(undefined4 *)(pEVar3 + 0xfc0);
    uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar3);
    __android_log_print(4,DAT_00074340 + 0x74306,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):startThread is succeed (%d)",uVar4,
                        pEVar3 + 0x1ac,"startThread",100,uVar2);
  }
  return uVar5;
}


