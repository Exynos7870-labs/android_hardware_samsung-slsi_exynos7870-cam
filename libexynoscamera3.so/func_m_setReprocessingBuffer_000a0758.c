/* Function: m_setReprocessingBuffer   @   000a0758 */
/* Signature: undefined __thiscall m_setReprocessingBuffer(ExynosCamera3 * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3::m_setReprocessingBuffer() */

void __thiscall android::ExynosCamera3::m_setReprocessingBuffer(ExynosCamera3 *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCamera3 *pEVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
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
  piVar1 = aiStack_5c + 1;
  local_28 = **(int **)(DAT_000a09fc + 0xa076c);
  local_60 = 0;
  aiStack_5c[0] = 0;
  local_68 = 0;
  local_64 = 0;
  local_70 = 0;
  iStack_6c = 0;
  local_40 = 0;
  local_30 = 0;
  aiStack_5c[1] = 0;
  local_48 = 0;
  iStack_3c = aiStack_5c[2];
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  ExynosCamera3Parameters::getMaxPictureSize
            (*(ExynosCamera3Parameters **)(this + 0xc),aiStack_5c,&local_60);
  pEVar9 = this + 0x8c;
  iVar6 = DAT_000a0a18 + 0xa07b8;
  __android_log_print(4,iVar6,DAT_000a0a1c + 0xa07c6,*(undefined4 *)(this + 0x88),pEVar9,
                      "m_setReprocessingBuffer",0x1eea,aiStack_5c[0],local_60);
  ExynosCamera3Parameters::getMaxThumbnailSize
            (*(ExynosCamera3Parameters **)(this + 0xc),&iStack_6c,&local_70);
  __android_log_print(4,iVar6,DAT_000a0a20 + 0xa07f2,*(undefined4 *)(this + 0x88),pEVar9,
                      "m_setReprocessingBuffer",0x1eec,iStack_6c,local_70);
  iVar6 = (**(code **)(**(int **)(this + 0xc) + 0xcc))();
  iVar2 = (**(code **)(**(int **)(this + 0xc) + 0xc))();
  if (iVar2 == 1) {
    local_40 = aiStack_5c[0] * local_60 * 2;
    iVar2 = (**(code **)(**(int **)(this + 0xc) + 0x128))();
    uVar7 = 1;
    if (iVar2 != 0) {
      uVar7 = 2;
    }
    iVar2 = m_allocBuffers(this,*(undefined4 *)(this + 100),2,&local_40,piVar1,uVar7,6,1,1,1,0);
    if (-1 < iVar2) goto LAB_000a0852;
    uVar10 = *(undefined4 *)(this + 0x88);
    iVar2 = DAT_000a0a48 + 0xa09d2;
    uVar11 = 0x1f0c;
    uVar8 = 6;
    iVar6 = DAT_000a0a44 + 0xa09da;
  }
  else {
LAB_000a0852:
    iVar2 = ExynosCamera3Parameters::getHighSpeedRecording
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    piVar3 = *(int **)(this + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*piVar3 + 0x34))(piVar3,&local_64,&local_68);
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1f13;
      iVar5 = DAT_000a0a30 + 0xa0888;
      iVar2 = DAT_000a0a2c + 0xa088a;
    }
    else {
      (**(code **)(*piVar3 + 0x48))(piVar3,&local_64,&local_68);
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1f16;
      iVar5 = DAT_000a0a28 + 0xa08b0;
      iVar2 = DAT_000a0a24 + 0xa08b2;
    }
    __android_log_print(4,iVar2,iVar5,uVar7,pEVar9,"m_setReprocessingBuffer",uVar10,local_64,
                        local_68);
    uVar10 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera3Parameters **)(this + 0xc));
    aiStack_5c[1] = 0;
    local_40 = (local_68 + 0xfU & 0xfffffff0) * (local_64 * 2 + 0x1eU & 0xffffffe0);
    uVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    iVar2 = (**(code **)(**(int **)(this + 0xc) + 0x128))();
    uVar7 = 1;
    if (iVar2 != 0) {
      uVar7 = 2;
    }
    iVar2 = m_allocBuffers(this,*(undefined4 *)(this + 0x60),2,&local_40,piVar1,uVar7,6,1,uVar4 ^ 1,
                           1,uVar10);
    if (iVar2 < 0) {
      uVar10 = *(undefined4 *)(this + 0x88);
      iVar2 = DAT_000a0a40 + 0xa09b2;
      uVar11 = 0x1f34;
      uVar8 = 6;
      iVar6 = DAT_000a0a3c + 0xa09be;
    }
    else {
      if (iVar6 == 0x31324d4e) {
        local_40 = iStack_6c * local_70;
        iStack_3c = local_40 / 2;
      }
      uVar7 = V4L2_PIX_2_HAL_PIXEL_FORMAT();
      local_40 = FRAME_SIZE(uVar7,iStack_6c,local_70);
      uVar8 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x39c);
      iVar6 = m_allocBuffers(this,*(undefined4 *)(this + 0x6c),2,&local_40,piVar1,1,uVar8,1,
                             uVar4 ^ 1,1,uVar10);
      if (iVar6 == 0) goto LAB_000a09e2;
      uVar10 = *(undefined4 *)(this + 0x88);
      iVar2 = DAT_000a0a38 + 0xa0992;
      uVar11 = 0x1f4f;
      uVar7 = 1;
      iVar6 = DAT_000a0a34 + 0xa099e;
    }
  }
  __android_log_print(6,iVar6,iVar2,uVar10,pEVar9,"m_setReprocessingBuffer",uVar11,uVar7,uVar8);
LAB_000a09e2:
  iVar6 = **(int **)(DAT_000a0a4c + 0xa09ea) - local_28;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


