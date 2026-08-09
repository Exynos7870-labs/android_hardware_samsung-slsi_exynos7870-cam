/* Function: setSrcBuf   @   00042fe4 */
/* Signature: undefined __stdcall setSrcBuf(ExynosCameraBuffer param_1) */

/* android::ExynosCameraFrameEntity::setSrcBuf(android::ExynosCameraBuffer) */

undefined4
android::ExynosCameraFrameEntity::setSrcBuf
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x8e0);
  if (iVar1 != 4) {
    iVar2 = param_2;
    if (iVar1 != 1) {
      iVar2 = *(int *)(param_1 + 0x8dc);
    }
    local_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    if (iVar1 != 1 && iVar2 != 1) {
      __android_log_print(6,DAT_00043048 + 0x4301a,DAT_0004304c + 0x43014,DAT_00043050 + 0x4301c,
                          0x711,iVar1);
      return 0xffffffda;
    }
    ExynosCameraBuffer::operator=
              ((ExynosCameraBuffer *)(param_1 + 4),(ExynosCameraBuffer *)&local_c);
    if (*(int *)(param_1 + 0x8e0) != 4) {
      *(undefined4 *)(param_1 + 0x8e0) = 2;
    }
  }
  return 0;
}


