/* Function: m_setPictureBuffer   @   000a0c00 */
/* Signature: undefined __thiscall m_setPictureBuffer(ExynosCamera3 * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3::m_setPictureBuffer() */

void __thiscall android::ExynosCamera3::m_setPictureBuffer(ExynosCamera3 *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_40;
  int aiStack_3c [5];
  int local_28 [4];
  int local_18;
  
  local_18 = **(int **)(DAT_000a0cd4 + 0xa0c10);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  aiStack_3c[1] = 0;
  aiStack_3c[2] = 0;
  aiStack_3c[3] = 0;
  local_40 = 0;
  aiStack_3c[0] = 0;
  ExynosCamera3Parameters::getMaxPictureSize
            (*(ExynosCamera3Parameters **)(this + 0xc),aiStack_3c,&local_40);
  (**(code **)(**(int **)(this + 0xc) + 200))();
  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x70))
                    (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
  if (iVar1 == 1) {
    local_28[0] = aiStack_3c[0] * local_40 * 2;
    uVar3 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x39c);
    iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x124))();
    uVar4 = 1;
    if (0 < iVar1) {
      uVar4 = 4;
    }
    uVar2 = m_allocBuffers(this,*(undefined4 *)(this + 0x5c),1,local_28,aiStack_3c + 1,uVar4,uVar3,0
                           ,1,0,0);
    if (0x7fffffff < uVar2) {
      __android_log_print(6,DAT_000a0cec + 0xa0cb2,DAT_000a0cf0 + 0xa0cb4,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_setPictureBuffer",0x1ff5,uVar4
                          ,uVar3);
    }
  }
  iVar1 = **(int **)(DAT_000a0cf4 + 0xa0cc2) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


