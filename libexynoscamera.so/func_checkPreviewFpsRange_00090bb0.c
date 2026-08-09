/* Function: checkPreviewFpsRange   @   00090bb0 */
/* Signature: undefined __thiscall checkPreviewFpsRange(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPreviewFpsRange(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkPreviewFpsRange
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCamera1Parameters *pEVar4;
  undefined4 uVar5;
  ExynosCamera1Parameters *pEVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  char acStack_128 [256];
  int local_28;
  
  local_28 = **(int **)(DAT_00090dfc + 0x90bc2);
  local_130 = 0;
  local_12c = 0;
  local_138 = 0;
  local_134 = 0;
  android::CameraParameters::getPreviewFrameRate();
  local_140 = 0;
  local_13c = 0;
  android::CameraParameters::getPreviewFpsRange((int *)param_1,(int *)&local_12c);
  pEVar6 = this + 0x90;
  if ((int)local_12c <= (int)local_130) {
    bVar8 = local_12c == 1;
    uVar1 = local_12c - 1;
    if ((int)local_12c >= 1) {
      bVar8 = local_130 == 0;
      uVar1 = local_130;
    }
    if (!bVar8 && (int)uVar1 < 0 == ((int)local_12c < 1 && SBORROW4(local_12c,1))) {
      iVar2 = DAT_00090e00 + 0x90c0a;
      uVar9 = local_12c;
      uVar10 = local_130;
      __android_log_print(4,DAT_00090e04 + 0x90c10,
                          "[CAM_ID(%d)][%s]-INFO(%s):Original FpsRange[Min=%d, Max=%d]",
                          *(undefined4 *)(this + 0x88),pEVar6,iVar2,local_12c,local_130);
      local_134 = local_12c;
      local_138 = local_130;
      m_adjustPreviewFpsRange(this,(int *)&local_134,(int *)&local_138);
      local_12c = (int)local_12c / 1000;
      local_130 = (int)local_130 / 1000;
      uVar1 = (int)local_134 / 1000;
      uVar11 = (int)local_138 / 1000;
      local_134 = uVar1;
      if (((int)local_138 < 0x3b150) && ((int)uVar1 <= (int)uVar11)) {
        local_138 = uVar11;
        getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),&local_13c,&local_140);
        uVar13 = local_12c;
        uVar14 = local_130;
        uVar10 = local_138;
        uVar9 = local_13c;
        uVar11 = local_140;
        uVar3 = *(undefined4 *)(this + 0x88);
        pEVar4 = this + 400;
        uVar5 = android::CameraParameters::getPreviewFrameRate();
        uVar12 = uVar1;
        __android_log_print(4,DAT_00090e48 + 0x90cc8,DAT_00090e4c + 0x90cca,uVar3,pEVar6,
                            DAT_00090e44 + 0x90cc0,uVar9,uVar11,uVar1,uVar10,uVar13,uVar14,uVar5);
        if (((local_13c != local_12c) || (local_140 != local_130)) ||
           (local_13c != uVar1 || local_140 != local_138)) {
          m_setPreviewFpsRange(this,uVar1,local_138);
          __aeabi_memclr8(acStack_128,0x100);
          snprintf(acStack_128,0x100,(char *)0x100,DAT_00090e50 + 0x90d54,local_12c * 1000,
                   local_130 * 1000);
          iVar2 = DAT_00090e58 + 0x90d7c;
          iVar7 = DAT_00090e54 + 0x90d80;
          __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-DEBUG(%s):set PreviewFpsRange(%s)",
                              *(undefined4 *)(this + 0x88),pEVar6,iVar7,acStack_128,uVar11,uVar12,
                              uVar10,uVar13,uVar14,uVar5);
          uVar5 = *(undefined4 *)(this + 0x88);
          uVar3 = android::CameraParameters::getPreviewFrameRate();
          __android_log_print(4,iVar2,DAT_00090e90 + 0x90da2,uVar5,pEVar6,iVar7,uVar3,local_138);
          android::CameraParameters::set((char *)pEVar4,*(char **)(DAT_00090e94 + 0x90db4));
          android::CameraParameters::setPreviewFrameRate((int)pEVar4);
        }
        getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),&local_13c,&local_140);
        ExynosCameraActivityControl::setFpsValue
                  (*(ExynosCameraActivityControl **)(this + 0x8408),local_13c);
        android::CameraParameters::setPreviewFrameRate((int)pEVar4);
        uVar3 = 0;
      }
      else {
        local_138 = uVar11;
        __android_log_print(6,DAT_00090e98 + 0x90d1a,DAT_00090e9c + 0x90d1c,
                            *(undefined4 *)(this + 0x88),pEVar6,iVar2,uVar9,uVar10);
        uVar3 = 0xffffffda;
      }
      goto LAB_00090de2;
    }
  }
  __android_log_print(6,DAT_00090ea0 + 0x90d00,DAT_00090ea4 + 0x90d02,*(undefined4 *)(this + 0x88),
                      pEVar6,local_12c,local_130);
  uVar3 = 0xffffffea;
LAB_00090de2:
  if (**(int **)(DAT_00090ea8 + 0x90dea) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


