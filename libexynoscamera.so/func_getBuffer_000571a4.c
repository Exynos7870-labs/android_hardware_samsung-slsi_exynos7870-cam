/* Function: getBuffer   @   000571a4 */
/* Signature: undefined __stdcall getBuffer(ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNode::getBuffer(android::ExynosCameraBuffer*, int*) */

undefined4 android::ExynosCameraNode::getBuffer(ExynosCameraBuffer *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x11d0) == 5) {
    if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000cb900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(m_printBufferQ + DAT_000cb904))();
      return uVar1;
    }
    __android_log_print(6,DAT_00057228 + 0x5720a,DAT_0005722c + 0x57208,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"getBuffer",0x3f1);
    uVar1 = 0xffffffea;
  }
  else {
    __android_log_print(6,DAT_00057220 + 0x571e4,DAT_00057224 + 0x571e0,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"getBuffer",0x3ec,
                        *(int *)(param_1 + 0x11d0));
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


