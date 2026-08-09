/* Function: m_setInternalScpBuffer   @   000a04ac */
/* Signature: undefined __thiscall m_setInternalScpBuffer(ExynosCamera3 * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3::m_setInternalScpBuffer() */

void __thiscall android::ExynosCamera3::m_setInternalScpBuffer(ExynosCamera3 *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_60;
  int aiStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_28;
  
  aiStack_5c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000a059c + 0xa04c2);
  local_60 = 0;
  aiStack_5c[0] = 0;
  local_40 = 0;
  local_30 = 0;
  aiStack_5c[1] = 0;
  local_48 = 0;
  iStack_3c = aiStack_5c[2];
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  (**(code **)(**(int **)(this + 0xc) + 0x20))(*(int **)(this + 0xc),aiStack_5c,&local_60);
  __android_log_print(4,DAT_000a05b8 + 0xa0514,DAT_000a05bc + 0xa0512,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"m_setInternalScpBuffer",0x1dc6,aiStack_5c[0],local_60);
  aiStack_5c[1] = 0;
  local_40 = (local_60 + 0xfU & 0xfffffff0) * (aiStack_5c[0] + 0xfU & 0xfffffff0);
  iStack_3c = local_40 >> 1;
  uVar4 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x394);
  uVar3 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x3c0);
  uVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x54),3,&local_40,aiStack_5c + 1,uVar3,uVar4,0,
                         1,1,0);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a05c0 + 0xa057e,DAT_000a05c4 + 0xa0574,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_setInternalScpBuffer",0x1dd3,uVar3,uVar4);
  }
  iVar2 = **(int **)(DAT_000a05c8 + 0xa058a) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


