/* Function: displayExynosBuffer   @   0004c440 */
/* Signature: undefined __stdcall displayExynosBuffer(ExynosCameraBuffer * param_1) */

/* android::displayExynosBuffer(android::ExynosCameraBuffer*) */

undefined4 android::displayExynosBuffer(ExynosCameraBuffer *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_0004c4dc + 0x4c452;
  __android_log_print(3,iVar1,"-----------------------------------------------");
  __android_log_print(3,iVar1," buffer.index = %d ",*(undefined4 *)param_1);
  __android_log_print(3,iVar1," buffer.planeCount = %d ",*(undefined4 *)(param_1 + 4));
  if (0 < *(int *)(param_1 + 4)) {
    iVar1 = 0;
    iVar2 = DAT_0004c540 + 0x4c484;
    iVar3 = DAT_0004c544 + 0x4c48a;
    do {
      __android_log_print(3,iVar2,iVar3,iVar1,*(undefined4 *)(param_1 + iVar1 * 4 + 0xc));
      __android_log_print(3,iVar2," buffer.size[%d] = %d ",iVar1,
                          *(undefined4 *)(param_1 + iVar1 * 4 + 0x20));
      __android_log_print(3,iVar2," buffer.addr[%d] = %p ",iVar1,
                          *(undefined4 *)(param_1 + iVar1 * 4 + 0x48));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  __android_log_print(3,DAT_0004c578 + 0x4c4d0,"-----------------------------------------------");
  return 0;
}


