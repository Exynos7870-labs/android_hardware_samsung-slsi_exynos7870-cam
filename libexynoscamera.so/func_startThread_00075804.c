/* Function: startThread   @   00075804 */
/* Signature: undefined __thiscall startThread(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::startThread() */

undefined4 __thiscall
android::ExynosCameraPipeSTK_PREVIEW::startThread(ExynosCameraPipeSTK_PREVIEW *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ExynosCameraPipeSTK_PREVIEW *pEVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x2b0) == 0) {
    __android_log_print(6,DAT_000758d0 + 0x75878,
                        "[CAM_ID(%d)][%s]-ERR(%s):outputFrameQ is NULL, cannot start",
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,"startThread");
    uVar3 = 0xffffffda;
  }
  else {
    uVar3 = 0;
    (**(code **)(**(int **)(this + iVar1 + 0x70) + 8))
              (*(int **)(this + iVar1 + 0x70),this + iVar1 + 0x1ac,0,0);
    pEVar4 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar4 + 0xfc0);
    uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar4);
    __android_log_print(4,DAT_00075890 + 0x7585c,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):startThread is succeed (%d)",uVar5,
                        pEVar4 + 0x1ac,"startThread",0x9b,uVar2);
  }
  return uVar3;
}


