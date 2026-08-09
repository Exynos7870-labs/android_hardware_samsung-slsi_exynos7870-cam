/* Function: startThread   @   000746ec */
/* Signature: undefined __thiscall startThread(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::startThread() */

undefined4 __thiscall
android::ExynosCameraPipeSTK_PICTURE::startThread(ExynosCameraPipeSTK_PICTURE *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ExynosCameraPipeSTK_PICTURE *pEVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x2b0) == 0) {
    __android_log_print(6,DAT_000747b8 + 0x74760,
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
    __android_log_print(4,DAT_00074778 + 0x74744,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):startThread is succeed (%d)",uVar5,
                        pEVar4 + 0x1ac,"startThread",0x97,uVar2);
  }
  return uVar3;
}


