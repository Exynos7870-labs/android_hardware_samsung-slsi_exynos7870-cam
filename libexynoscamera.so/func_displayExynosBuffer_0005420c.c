/* Function: displayExynosBuffer   @   0005420c */
/* Signature: undefined __stdcall displayExynosBuffer(ExynosCameraBuffer * param_1) */

/* android::displayExynosBuffer(android::ExynosCameraBuffer*) */

undefined4 android::displayExynosBuffer(ExynosCameraBuffer *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_000542a8 + 0x5421e;
  __android_log_print(3,iVar1,"-----------------------------------------------");
  __android_log_print(3,iVar1," buffer.index = %d ",*(undefined4 *)param_1);
  __android_log_print(3,iVar1," buffer.planeCount = %d ",*(undefined4 *)(param_1 + 4));
  if (0 < *(int *)(param_1 + 4)) {
    iVar1 = 0;
    iVar2 = DAT_0005430c + 0x54250;
    iVar3 = DAT_00054310 + 0x54256;
    do {
      __android_log_print(3,iVar2,iVar3,iVar1,*(undefined4 *)(param_1 + iVar1 * 4 + 0xc));
      __android_log_print(3,iVar2," buffer.size[%d] = %d ",iVar1,
                          *(undefined4 *)(param_1 + iVar1 * 4 + 0x20));
      __android_log_print(3,iVar2," buffer.addr[%d] = %p ",iVar1,
                          *(undefined4 *)(param_1 + iVar1 * 4 + 0x48));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  __android_log_print(3,DAT_00054344 + 0x5429c,"-----------------------------------------------");
  return 0;
}


