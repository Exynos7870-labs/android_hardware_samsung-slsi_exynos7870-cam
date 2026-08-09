/* Function: m_adjustPreviewSize   @   000a4120 */
/* Signature: undefined __thiscall m_adjustPreviewSize(ExynosCamera3Parameters * this, int param_1, int param_2, int * param_3, int * param_4, int * param_5, int * param_6) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3Parameters::m_adjustPreviewSize(int, int, int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_adjustPreviewSize
          (ExynosCamera3Parameters *this,int param_1,int param_2,int *param_3,int *param_4,
          int *param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 extraout_s1;
  float fVar12;
  int local_68;
  int local_64 [5];
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_34 = **(int **)(DAT_000a4438 + 0xa413a);
  if ((*param_3 == 0x5a6) && (*param_4 == 0x438)) {
    __android_log_print(5,DAT_000a4450 + 0xa417a,DAT_000a4454 + 0xa417c,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustPreviewSize",0x5df,0x5a6,0x438,0x438);
    *param_3 = 0x5a0;
  }
  iVar4 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar4 == 1) && (this[0x7fed] != (ExynosCamera3Parameters)0x0)) {
    piVar2 = local_64 + 1;
    iVar4 = m_getPreviewSizeList(this,piVar2);
    if (iVar4 == 0) {
      iVar4 = 0x24;
      if (local_44 < local_3c) {
        iVar4 = 0x1c;
      }
      iVar6 = 0x28;
      *param_3 = *(int *)((int)piVar2 + iVar4);
      if (local_40 < local_38) {
        iVar6 = 0x20;
      }
      *param_4 = *(int *)((int)piVar2 + iVar6);
    }
    else {
      __android_log_print(6,DAT_000a4458 + 0xa41c2,DAT_000a445c + 0xa41c4,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"m_adjustPreviewSize",0x5ec);
    }
  }
  iVar4 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar4 == 1) {
    local_64[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_64[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_64[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_68 = 0;
    local_64[0] = 0;
    local_64[1] = 0;
    uStack_50 = local_64[2];
    iStack_4c = local_64[3];
    iStack_48 = local_64[4];
    (**(code **)(*(int *)this + 0x188))(this,local_64,&local_68);
    iVar6 = local_64[0];
    iVar4 = local_68;
    dVar3 = DAT_000a4430;
    iVar8 = *param_3;
    if (iVar8 < local_64[0]) {
      iVar7 = *param_4;
LAB_000a425e:
      if ((iVar8 * 10) / iVar7 != (local_64[0] * 10) / local_68) {
        __android_log_print(5,DAT_000a4470 + 0xa4296,DAT_000a4474 + 0xa429c,
                            *(undefined4 *)(this + 0x1c),this + 0x20,"m_adjustPreviewSize",0x62c,
                            iVar8,iVar7,local_64[0],local_68);
        iVar7 = *param_4;
        iVar8 = *param_3;
      }
      iVar4 = m_isSupportedPreviewSize(this,iVar8,iVar7);
      if (iVar4 == 0) {
        __android_log_print(6,DAT_000a4478 + 0xa42ee,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):new preview size is invalid(%dx%d)",
                            *(undefined4 *)(this + 0x1c),this + 0x20,"m_adjustPreviewSize",0x62f,
                            *param_3,*param_4);
        uVar5 = 0xffffffea;
        goto LAB_000a4392;
      }
      m_getPreviewBdsSize(this,(ExynosRect *)(local_64 + 1));
      *param_5 = local_64[3];
      iVar4 = local_64[4];
      goto LAB_000a435e;
    }
    iVar7 = *param_4;
    if (iVar7 < local_68) goto LAB_000a425e;
    bVar10 = SBORROW4(local_64[0],0x780);
    iVar1 = local_64[0] + -0x780;
    bVar9 = local_64[0] == 0x780;
    if (0x780 < local_64[0]) {
      bVar10 = SBORROW4(local_68,0x438);
      iVar1 = local_68 + -0x438;
      bVar9 = local_68 == 0x438;
    }
    if (!bVar9 && iVar1 < 0 == bVar10) {
LAB_000a4356:
      *param_5 = iVar8;
      goto LAB_000a435a;
    }
    bVar10 = SBORROW4(iVar8,0x780);
    iVar1 = iVar8 + -0x780;
    bVar9 = iVar8 == 0x780;
    if (iVar8 < 0x781) {
      bVar10 = SBORROW4(iVar7,0x438);
      iVar1 = iVar7 + -0x438;
      bVar9 = iVar7 == 0x438;
    }
    if (bVar9 || iVar1 < 0 != bVar10) goto LAB_000a4356;
    fVar11 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(local_64[0],(byte)(in_fpscr >> 0x16) & 3);
    floor((double)CONCAT44(extraout_s1,fVar12 / fVar11));
    fVar11 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar3);
    if (fVar11 == DAT_000a4460) {
      iVar8 = 0x5a0;
LAB_000a43c2:
      *param_5 = iVar8;
      iVar8 = 0x438;
    }
    else {
      if (fVar11 == DAT_000a4464) {
        iVar8 = 0x780;
        goto LAB_000a43c2;
      }
      if (fVar11 == 1.0) {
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
      __android_log_print(5,DAT_000a4468 + 0xa43fe,DAT_000a446c + 0xa4404,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"m_adjustPreviewSize",0x615,
                          *param_5,iVar8,iVar6,iVar4);
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0x128))(this);
    if (iVar4 == 1) {
      *param_5 = 0x500;
      iVar4 = 0x2d0;
    }
    else {
      *param_5 = *param_3;
LAB_000a435a:
      iVar4 = *param_4;
    }
LAB_000a435e:
    *param_6 = iVar4;
  }
  iVar4 = m_isSupportedPreviewSize(this,*param_3,*param_4);
  if (iVar4 == 0) {
    __android_log_print(6,DAT_000a44c0 + 0xa437e,DAT_000a44c4 + 0xa4384,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,DAT_000a44bc + 0xa437a,param_3,param_4);
  }
  uVar5 = 0;
LAB_000a4392:
  if (**(int **)(DAT_000a44c8 + 0xa439a) != local_34) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


