/* Function: m_adjustPreviewSize   @   000c4338 */
/* Signature: undefined __thiscall m_adjustPreviewSize(ExynosCamera1Parameters * this, int param_1, int param_2, int * param_3, int * param_4, int * param_5, int * param_6) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera1Parameters::m_adjustPreviewSize(int, int, int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_adjustPreviewSize
          (ExynosCamera1Parameters *this,int param_1,int param_2,int *param_3,int *param_4,
          int *param_5,int *param_6)

{
  int iVar1;
  double dVar2;
  int iVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  undefined4 extraout_s1;
  float fVar13;
  int local_94;
  int local_90;
  int aiStack_8c [3];
  int local_80;
  int local_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int local_68;
  int local_64 [3];
  int local_58;
  int local_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_34;
  
  local_34 = **(int **)(DAT_000c47b0 + 0xc4354);
  if ((*param_3 == 0x5a6) && (*param_4 == 0x438)) {
    __android_log_print(5,DAT_000c47c8 + 0xc4398,DAT_000c47cc + 0xc439a,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_adjustPreviewSize",0x5a6,0x438,0x438);
    *param_3 = 0x5a0;
  }
  iVar3 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar3 == 1) {
    aiStack_8c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_80 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_68 = 0;
    local_64[0] = 0;
    aiStack_8c[1] = 0;
    uStack_78 = aiStack_8c[2];
    iStack_74 = local_80;
    iStack_70 = local_7c;
    (**(code **)(*(int *)this + 0x18c))(this,local_64,&local_68);
    iVar4 = local_64[0];
    iVar3 = local_68;
    dVar2 = DAT_000c47a8;
    iVar8 = *param_3;
    if (iVar8 < local_64[0]) {
      iVar6 = *param_4;
LAB_000c4416:
      if ((iVar8 * 10) / iVar6 != (local_64[0] * 10) / local_68) {
        __android_log_print(5,DAT_000c4808 + 0xc4444,DAT_000c480c + 0xc444a,"m_adjustPreviewSize",
                            iVar8,iVar6,local_64[0],local_68);
        iVar6 = *param_4;
        iVar8 = *param_3;
      }
      iVar3 = m_isSupportedPreviewSize(this,iVar8,iVar6);
      if (iVar3 == 0) {
        __android_log_print(6,DAT_000c4810 + 0xc4498,"ERR(%s): new preview size is invalid(%dx%d)",
                            "m_adjustPreviewSize",*param_3,*param_4);
        uVar5 = 0xffffffea;
        goto LAB_000c46ae;
      }
      fVar12 = (float)m_getPreviewBdsSize(this,(ExynosRect *)(aiStack_8c + 1));
      if ((local_64[0] < local_80) || (local_68 < local_7c)) {
        *param_5 = local_64[0];
        *param_6 = local_68;
        if ((*param_3 * 10) / *param_4 != (local_64[0] * 10) / local_68) {
          getCropRectAlign(local_64[0],local_68,*param_3,*param_4,local_64 + 1,aiStack_8c,&local_90,
                           &local_94,0x10,2,0,fVar12);
          *param_5 = local_90;
          goto LAB_000c456a;
        }
      }
      else {
        *param_5 = local_80;
        *param_6 = local_7c;
      }
    }
    else {
      iVar6 = *param_4;
      if (iVar6 < local_68) goto LAB_000c4416;
      bVar11 = SBORROW4(local_64[0],0x780);
      iVar1 = local_64[0] + -0x780;
      bVar10 = local_64[0] == 0x780;
      if (0x780 < local_64[0]) {
        bVar11 = SBORROW4(local_68,0x438);
        iVar1 = local_68 + -0x438;
        bVar10 = local_68 == 0x438;
      }
      if (bVar10 || iVar1 < 0 != bVar11) {
        bVar11 = SBORROW4(iVar8,0x780);
        iVar1 = iVar8 + -0x780;
        bVar10 = iVar8 == 0x780;
        if (iVar8 < 0x781) {
          bVar11 = SBORROW4(iVar6,0x438);
          iVar1 = iVar6 + -0x438;
          bVar10 = iVar6 == 0x438;
        }
        if (bVar10 || iVar1 < 0 != bVar11) goto LAB_000c46cc;
        fVar12 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(local_64[0],(byte)(in_fpscr >> 0x16) & 3);
        floor((double)CONCAT44(extraout_s1,fVar13 / fVar12));
        fVar12 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar2);
        if (fVar12 == DAT_000c47d0) {
          iVar8 = 0x5a0;
LAB_000c473a:
          *param_5 = iVar8;
          iVar8 = 0x438;
        }
        else {
          if (fVar12 == DAT_000c47d4) {
            iVar8 = 0x780;
            goto LAB_000c473a;
          }
          if (fVar12 == 1.0) {
            iVar8 = 0x440;
            *param_5 = 0x440;
          }
          else {
            *param_5 = iVar8;
            iVar8 = *param_4;
          }
        }
        *param_6 = iVar8;
        if ((*param_5 != *param_3) || (iVar8 != *param_4)) {
          __android_log_print(5,DAT_000c47d8 + 0xc477a,DAT_000c47dc + 0xc4780,
                              *(undefined4 *)(this + 0x88),this + 0x90,"m_adjustPreviewSize",0x6e5,
                              *param_5,iVar8,iVar4,iVar3);
        }
      }
      else {
LAB_000c46cc:
        *param_5 = iVar8;
        *param_6 = *param_4;
      }
      iVar3 = getHighSpeedRecording(this);
      if (iVar3 == 1) {
        iVar3 = m_getPreviewSizeList(this,local_64 + 1);
        if (iVar3 == 0) {
          if ((local_44 < *param_3) && (local_40 < *param_4)) {
            *param_5 = local_44;
            *param_6 = local_40;
          }
        }
        else {
          __android_log_print(6,DAT_000c47e0 + 0xc46fa,"ERR(%s):m_getPreviewSizeList() fail",
                              "m_adjustPreviewSize");
        }
      }
    }
  }
  else {
    iVar3 = (**(code **)(*(int *)this + 0x128))(this);
    if (iVar3 == 1) {
      *param_5 = 0x500;
      local_94 = 0x2d0;
    }
    else {
      *param_5 = *param_3;
      local_94 = *param_4;
    }
LAB_000c456a:
    *param_6 = local_94;
  }
  local_64[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_64[1] = 0;
  uStack_50 = local_64[2];
  iStack_4c = local_58;
  iStack_48 = local_54;
  iVar3 = (**(code **)(*(int *)this + 0x54))(this);
  if (iVar3 == 0) {
    iVar8 = *param_5;
    iVar3 = (int)(local_54 + ((uint)(local_54 >> 0x1f) >> 0x1c)) >> 4;
    iVar4 = (int)(local_58 + ((uint)(local_58 >> 0x1f) >> 0x1c)) >> 4;
    if (iVar8 < iVar4) {
      iVar6 = iVar4 / iVar8 + 1;
      uVar7 = iVar6 - (iVar6 >> 0x1f) & 0xfffffffe;
      __android_log_print(5,DAT_000c4840 + 0xc45d8,DAT_000c4844 + 0xc45da,
                          *(undefined4 *)(this + 0x88),this + 0x90,"m_adjustPreviewSize",iVar8,iVar4
                          ,uVar7);
    }
    else {
      if (iVar3 <= *param_6) goto LAB_000c4640;
      uVar7 = 1;
    }
    iVar4 = *param_6;
    if (iVar4 < iVar3) {
      iVar8 = iVar3 / iVar4 + 1;
      uVar9 = iVar8 - (iVar8 >> 0x1f) & 0xfffffffe;
      __android_log_print(5,DAT_000c4848 + 0xc461a,DAT_000c484c + 0xc461c,
                          *(undefined4 *)(this + 0x88),this + 0x90,"m_adjustPreviewSize",iVar4,iVar3
                          ,uVar9);
    }
    else {
      uVar9 = 1;
    }
    if ((int)uVar9 < (int)uVar7) {
      uVar9 = uVar7;
    }
    *param_5 = uVar9 * *param_5;
    *param_6 = uVar9 * *param_6;
  }
LAB_000c4640:
  iVar3 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar3 == 1) {
    iVar3 = m_isSupportedPreviewSize(this,*param_3,*param_4);
    if (iVar3 == 0) {
      __android_log_print(6,DAT_000c4850 + 0xc466a,"ERR(%s): new preview size is invalid(%dx%d)",
                          DAT_000c4854 + 0xc4670,param_3,param_4);
    }
    iVar3 = m_getPreviewSizeList(this,local_64 + 1);
    if (iVar3 == 0) {
      *param_5 = local_44;
    }
    else {
      aiStack_8c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_80 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      aiStack_8c[1] = 0;
      uStack_78 = aiStack_8c[2];
      iStack_74 = local_80;
      iStack_70 = local_7c;
      (**(code **)(*(int *)this + 0x54))(this);
      *param_5 = local_80;
      local_40 = local_7c;
    }
    *param_6 = local_40;
  }
  uVar5 = 0;
LAB_000c46ae:
  if (**(int **)(DAT_000c4858 + 0xc46b6) == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


