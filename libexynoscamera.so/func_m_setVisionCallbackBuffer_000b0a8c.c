/* Function: m_setVisionCallbackBuffer   @   000b0a8c */
/* Signature: undefined __thiscall m_setVisionCallbackBuffer(ExynosCamera * this) */

/* android::ExynosCamera::m_setVisionCallbackBuffer() */

void __thiscall android::ExynosCamera::m_setVisionCallbackBuffer(ExynosCamera *this)

{
  int iVar1;
  int local_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000b0b50 + 0xb0a9c);
  local_48[0] = 0;
  local_48[1] = 0;
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),local_48 + 1,local_48);
  ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
  local_48[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_48[2] = 0;
  local_30 = 0;
  local_28 = 0xe100;
  uStack_20 = local_48[3];
  uStack_1c = uStack_38;
  uStack_18 = uStack_34;
  iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x4c8),1,&local_28,local_48 + 2,5,5,1,0,1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000b0b78 + 0xb0b34,DAT_000b0b7c + 0xb0b30,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_setVisionCallbackBuffer",0x116b,5);
  }
  else {
    __android_log_print(4,DAT_000b0b70 + 0xb0b12,DAT_000b0b74 + 0xb0b14,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_setVisionCallbackBuffer",0x116f,*(undefined4 *)(this + 0x70)
                       );
  }
  iVar1 = **(int **)(DAT_000b0b80 + 0xb0b3e) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


