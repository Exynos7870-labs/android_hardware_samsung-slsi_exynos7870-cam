/* Function: m_setReprocessingBuffer   @   000ae8f4 */
/* Signature: undefined __thiscall m_setReprocessingBuffer(ExynosCamera * this) */

/* android::ExynosCamera::m_setReprocessingBuffer() */

void __thiscall android::ExynosCamera::m_setReprocessingBuffer(ExynosCamera *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_58;
  int local_54;
  int local_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000ae9e8 + 0xae90a);
  local_3c[1] = 0;
  local_50[1] = 0;
  local_3c[2] = local_50[2];
  uStack_30 = uStack_44;
  uStack_2c = uStack_40;
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&local_54,&local_58);
  __android_log_print(4,DAT_000aea04 + 0xae948,
                      "[CAM_ID(%d)][%s]-(%s):HW Picture MAX width x height = %dx%d",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_setReprocessingBuffer",local_54,
                      local_58);
  local_50[0] = (((local_54 * 3) / 2 + 0xf) / 0x10) * 0x10;
  local_3c[0] = local_58 * local_50[0];
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  uVar3 = 1;
  if (iVar1 != 0) {
    uVar3 = 2;
  }
  uVar2 = m_allocBuffers(this,*(undefined4 *)(this + 0x548),2,local_3c,local_50,uVar3,5,0,1,1,0);
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_000aea44 + 0xae9ca,DAT_000aea48 + 0xae9c0,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_setReprocessingBuffer",0xc12,uVar3,5);
  }
  iVar1 = **(int **)(DAT_000aea4c + 0xae9d6) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


