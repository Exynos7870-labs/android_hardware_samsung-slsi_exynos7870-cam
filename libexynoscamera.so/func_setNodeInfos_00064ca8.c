/* Function: setNodeInfos   @   00064ca8 */
/* Signature: undefined __thiscall setNodeInfos(ExynosCameraMCPipe * this, ExynosCameraNodeObjects * param_1, bool param_2) */

/* android::ExynosCameraMCPipe::setNodeInfos(android::ExynosCameraNodeObjects*, bool) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setNodeInfos
          (ExynosCameraMCPipe *this,ExynosCameraNodeObjects *param_1,bool param_2)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = "False";
  if (param_2) {
    pcVar3 = "True";
  }
  __android_log_print(3,DAT_00064d9c + 0x64cec,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):setNodeInfos flagReset(%s)",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setNodeInfos",0x471,pcVar3);
  iVar4 = 0;
  do {
    *(undefined4 *)(this + iVar4 + *(int *)(*(int *)this + -0xc) + 0x78) =
         *(undefined4 *)(param_1 + iVar4);
    piVar1 = *(int **)(param_1 + iVar4 + 100);
    *(int **)(this + iVar4 + 0x1524) = piVar1;
    if (param_2) {
      piVar2 = *(int **)(this + iVar4 + *(int *)(*(int *)this + -0xc) + 0x78);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x8c))(piVar2);
        piVar1 = *(int **)(this + iVar4 + 0x1524);
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x8c))();
      }
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 != 100);
  if (param_2) {
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2b4) = 0;
    this[*(int *)(*(int *)this + -0xc) + 0xfda] = (ExynosCameraMCPipe)0x0;
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2b0) = 0;
  }
  return 0;
}


