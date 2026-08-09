/* Function: m_setPictureBuffer   @   000aea50 */
/* Signature: undefined __thiscall m_setPictureBuffer(ExynosCamera * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera::m_setPictureBuffer() */

void __thiscall android::ExynosCamera::m_setPictureBuffer(ExynosCamera *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  uint in_fpscr;
  double dVar10;
  int local_50;
  int iStack_4c;
  int local_48;
  int aiStack_44 [5];
  int local_30 [4];
  
  local_30[3] = **(int **)(DAT_000aec80 + 0xaea62);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  aiStack_44[1] = 0;
  aiStack_44[2] = 0;
  aiStack_44[3] = 0;
  local_48 = 0;
  aiStack_44[0] = 0;
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),aiStack_44,&local_48);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xcc))();
  piVar8 = *(int **)(this + 0x2c);
  pcVar7 = *(code **)(*piVar8 + 0x70);
  uVar2 = getCameraId(this);
  iVar3 = (*pcVar7)(piVar8,uVar2);
  uVar2 = 1;
  if (iVar3 == 1) {
    local_30[0] = aiStack_44[0] * local_48 * 2;
    uVar9 = *(undefined4 *)(**(int **)(this + 0xb20) + 0x39c);
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
    (**(code **)(**(int **)(this + 0x2c) + 0x118))();
    uVar2 = 1;
    if (0 < iVar3) {
      uVar2 = 4;
    }
    iVar3 = m_allocBuffers(this,*(undefined4 *)(this + 0x554),2,local_30,aiStack_44 + 1,uVar2,uVar9,
                           1,1,1,1);
    if (-1 < iVar3) goto LAB_000aeb04;
    uVar1 = *(undefined4 *)(this + 0x68);
    uVar4 = 0xc50;
    iVar6 = DAT_000aecb4 + 0xaec3a;
    iVar3 = DAT_000aecb0 + 0xaec3e;
  }
  else {
    uVar9 = 1;
LAB_000aeb04:
    piVar8 = *(int **)(this + 0x2c);
    pcVar7 = *(code **)(*piVar8 + 0x70);
    uVar4 = getCameraId(this);
    iVar3 = (*pcVar7)(piVar8,uVar4);
    if (iVar3 == 1) {
      local_50 = 0;
      iStack_4c = 0;
      ExynosCamera1Parameters::getPreviewSize
                (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_4c,&local_50);
      dVar10 = (double)VectorSignedToFloat(local_50 * iStack_4c,(byte)(in_fpscr >> 0x16) & 3);
      local_30[0] = (uint)(0.0 < dVar10 * 1.5) * (int)(longlong)(dVar10 * 1.5);
      iVar3 = m_allocBuffers(this,*(undefined4 *)(this + 0x558),1,local_30,aiStack_44 + 1,uVar2,
                             uVar9,1,1,0,0);
      if (iVar3 < 0) {
        uVar1 = *(undefined4 *)(this + 0x68);
        uVar4 = 0xc60;
        iVar3 = DAT_000aeca8 + 0xaec5a;
        iVar6 = DAT_000aecac + 0xaec5c;
        goto LAB_000aec5e;
      }
    }
    if (this[0xae4] != (ExynosCamera)0x0) goto LAB_000aec64;
    uVar1 = V4L2_PIX_2_HAL_PIXEL_FORMAT(uVar1);
    local_30[0] = FRAME_SIZE(uVar1,aiStack_44[0],local_48);
    uVar2 = *(undefined4 *)(**(int **)(this + 0xb20) + 0x39c);
    __android_log_print(3,DAT_000aec98 + 0xaebbe,DAT_000aec9c + 0xaebc0,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_setPictureBuffer",0xc89,aiStack_44[0],local_48,local_30[0]);
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
    uVar1 = 1;
    if (0 < iVar3) {
      uVar1 = 4;
    }
    uVar9 = 1;
    uVar5 = m_allocBuffers(this,*(undefined4 *)(this + 0x55c),1,local_30,aiStack_44 + 1,uVar1,uVar2,
                           1,1,0,1);
    if (uVar5 < 0x80000000) goto LAB_000aec64;
    uVar1 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000aeca0 + 0xaec14;
    iVar6 = DAT_000aeca4 + 0xaec16;
    uVar4 = 0xca5;
    uVar2 = 1;
  }
LAB_000aec5e:
  __android_log_print(6,iVar3,iVar6,uVar1,this + 0x78,"m_setPictureBuffer",uVar4,uVar2,uVar9);
LAB_000aec64:
  iVar3 = **(int **)(DAT_000aecb8 + 0xaec6c) - local_30[3];
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


