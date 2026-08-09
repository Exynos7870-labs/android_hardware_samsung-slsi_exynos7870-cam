/* Function: m_setPreviewCallbackBuffer   @   0008e994 */
/* Signature: undefined __thiscall m_setPreviewCallbackBuffer(ExynosCamera * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera::m_setPreviewCallbackBuffer() */

void __thiscall android::ExynosCamera::m_setPreviewCallbackBuffer(ExynosCamera *this)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_58;
  uint auStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_20;
  
  local_20 = **(int **)(DAT_0008eaf0 + 0x8e9a6);
  local_58 = 0;
  auStack_54[0] = 0;
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),(int *)auStack_54,(int *)&local_58);
  uVar1 = ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
  auStack_54[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  auStack_54[1] = 0;
  local_40 = 0;
  uStack_34 = auStack_54[2];
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uVar2 = getYuvPlaneCount(uVar1);
  if (*(ExynosCameraBufferManager **)(this + 0x4c8) == (ExynosCameraBufferManager *)0x0) {
    __android_log_print(6,DAT_0008eb28 + 0x8ea9e,DAT_0008eb2c + 0x8eaa0,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_setPreviewCallbackBuffer",0x10ea);
  }
  else {
    iVar3 = ExynosCameraBufferManager::isAllocated(*(ExynosCameraBufferManager **)(this + 0x4c8));
    if (iVar3 == 1) {
      iVar3 = ExynosCamera1Parameters::getRestartPreview(*(ExynosCamera1Parameters **)(this + 0x2c))
      ;
      if (iVar3 != 1) goto LAB_0008ead6;
      __android_log_print(3,DAT_0008eb10 + 0x8ea12,DAT_0008eb14 + 0x8ea14,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_setPreviewCallbackBuffer",
                          0x10f0);
      (**(code **)(**(int **)(this + 0x4c8) + 8))();
    }
    iVar3 = getYuvPlaneSize(uVar1,&local_38,auStack_54[0],local_58);
    if (iVar3 < 0) {
      __android_log_print(6,DAT_0008eb20 + 0x8eace,DAT_0008eb24 + 0x8ead0,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_setPreviewCallbackBuffer",
                          0x10fa,uVar1,auStack_54[0],local_58);
    }
    else {
      uVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x4c8),uVar2,&local_38,auStack_54 + 1,1,1,1
                             ,0,0);
      if (0x7fffffff < uVar1) {
        __android_log_print(6,DAT_0008eb18 + 0x8ea7a,DAT_0008eb1c + 0x8ea7c,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_setPreviewCallbackBuffer",
                            0x1101,1);
      }
    }
  }
LAB_0008ead6:
  iVar3 = **(int **)(DAT_0008eb30 + 0x8eade) - local_20;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


