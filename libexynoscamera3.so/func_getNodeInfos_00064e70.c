/* Function: getNodeInfos   @   00064e70 */
/* Signature: undefined __thiscall getNodeInfos(ExynosCameraMCPipe * this, ExynosCameraNodeObjects * param_1) */

/* android::ExynosCameraMCPipe::getNodeInfos(android::ExynosCameraNodeObjects*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getNodeInfos(ExynosCameraMCPipe *this,ExynosCameraNodeObjects *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  __android_log_print(3,DAT_00064ee4 + 0x64ea2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):getNodeInfos",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getNodeInfos",0x48b);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 4;
    *(undefined4 *)(param_1 + iVar3 * 4) =
         *(undefined4 *)(this + iVar3 * 4 + *(int *)(*(int *)this + -0xc) + 0x78);
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(param_1 + iVar2 + 100) = *(undefined4 *)(this + iVar1 + 0x1524);
  } while (iVar3 != 0x19);
  return 0;
}


