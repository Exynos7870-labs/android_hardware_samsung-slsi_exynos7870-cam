/* Function: addBayerBuffer   @   0004c7d8 */
/* Signature: undefined __stdcall addBayerBuffer(ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2, ExynosRect * param_3, bool param_4) */

/* android::addBayerBuffer(android::ExynosCameraBuffer*, android::ExynosCameraBuffer*, ExynosRect*,
   bool) */

int android::addBayerBuffer
              (ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2,ExynosRect *param_3,
              bool param_4)

{
  uint uVar1;
  ExynosCameraBuffer *pEVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == (ExynosCameraBuffer *)0x0) {
    __android_log_print(6,DAT_0004c8e8 + 0x4c802,DAT_0004c8ec + 0x4c804,"addBayerBuffer",0x783);
    iVar3 = -0x16;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar4 = uVar1;
    if (uVar1 != *(uint *)(param_2 + 0x20)) {
      __android_log_print(5,DAT_0004c86c + 0x4c824,
                          "WARN(%s[%d]):srcBuf->size[0] (%d)!= dstBuf->size[0](%d). weird",
                          "addBayerBuffer",0x78a,uVar1,*(uint *)(param_2 + 0x20));
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar4 = *(uint *)(param_1 + 0x20);
    }
    pEVar2 = param_2;
    if (uVar4 < uVar1) {
      pEVar2 = param_1;
    }
    if (param_4) {
      iVar3 = addBayerBufferByNeonPacked(param_1,param_2,param_3,*(uint *)(pEVar2 + 0x20));
    }
    else {
      iVar3 = addBayerBufferByNeon(param_1,param_2,*(uint *)(pEVar2 + 0x20));
    }
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      __android_log_print(6,DAT_0004c8c0 + 0x4c85c,"ERR(%s[%d]):addBayerBuffer() fail",
                          "addBayerBuffer",0x798);
    }
  }
  return iVar3;
}


