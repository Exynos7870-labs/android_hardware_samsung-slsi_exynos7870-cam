/* Function: m_initFlitePipe   @   000adb10 */
/* Signature: undefined __thiscall m_initFlitePipe(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::m_initFlitePipe() */

void __thiscall android::ExynosCamera3FrameFactory::m_initFlitePipe(ExynosCamera3FrameFactory *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ExynosCamera3FrameFactory *pEVar5;
  ExynosCamera3FrameFactory *pEVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint local_fc8;
  uint local_fc4;
  uint uStack_fc0;
  undefined4 local_fbc;
  int iStack_fb8;
  undefined4 local_fb4;
  undefined4 uStack_fb0;
  undefined4 local_fac;
  undefined1 auStack_fa8 [8];
  undefined4 local_fa0;
  uint local_f9c;
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  undefined4 local_e20;
  undefined4 local_e1c;
  int local_dd4 [876];
  
  pEVar5 = this + 8;
  iVar1 = **(int **)(DAT_000adec8 + 0xadb2e);
  __android_log_print(4,DAT_000adedc + 0xadb4c,DAT_000adee0 + 0xadb4e,*(undefined4 *)(this + 4),
                      pEVar5,"m_initFlitePipe",0x2ff);
  uVar4 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar9,0x4c);
    iVar8 = iVar9 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar9 + 0xc) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x10) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x14) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x18) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar9) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar9 + 4) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar9 + 8) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar9 + 0xc) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar9 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar9) = uVar4;
    *(undefined4 *)((int)local_dd4 + iVar9 + 4) = uVar11;
    *(undefined4 *)((int)local_dd4 + iVar9 + 8) = uVar12;
    *(undefined4 *)((int)local_dd4 + iVar9 + 0xc) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x1c) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x20) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x24) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar9 + 0x28) = uVar13;
    iVar9 = iVar8;
  } while (iVar8 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  iVar9 = 0;
  local_fb4 = 0;
  uStack_fb0 = 0;
  local_fbc = 0;
  iStack_fb8 = 0;
  uVar2 = ExynosCamera3Parameters::getBayerFormat(*(ExynosCamera3Parameters **)(this + 0x4be48),0);
  (**(code **)(**(int **)(this + 0x4be48) + 0xb4))();
  (**(code **)(**(int **)(this + 0x4be48) + 0x48))(*(int **)(this + 0x4be48),&uStack_fb0,&local_fb4)
  ;
  (**(code **)(**(int **)(this + 0x4be48) + 0x34))(*(int **)(this + 0x4be48),&iStack_fb8,&local_fbc)
  ;
  __android_log_print(4,DAT_000adee4 + 0xadc10,DAT_000adee8 + 0xadc12,*(undefined4 *)(this + 4),
                      pEVar5,"m_initFlitePipe",0x315,uStack_fb0,local_fb4,iStack_fb8,local_fbc);
  pEVar6 = this + 0x4be48;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar9),aEStack_ee0);
    iVar9 = iVar9 + 0x90;
  } while (iVar9 != 0xe10);
  __aeabi_memclr4(auStack_fa8,200);
  ExynosCamera3Parameters::getPreviewFpsRange
            (*(ExynosCamera3Parameters **)pEVar6,&uStack_fc0,&local_fc4);
  iVar9 = ExynosCamera3Parameters::getScalableSensorMode(*(ExynosCamera3Parameters **)pEVar6);
  local_fa0 = 1;
  local_fac = 9;
  if (iVar9 != 0) {
    local_fc4 = 0x18;
  }
  local_f9c = local_fc4;
  __android_log_print(4,DAT_000adeec + 0xadc7c,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):set framerate (denominator=%d)",
                      *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x32a,local_fc4);
  iVar8 = (**(code **)(*(int *)this + 0xac))(this,&local_fac,0);
  iVar9 = iStack_fb8;
  if (iVar8 < 0) {
    __android_log_print(6,DAT_000adf8c + 0xadd26,DAT_000adf90 + 0xadd1c,*(undefined4 *)(this + 4),
                        pEVar5,"m_initFlitePipe",0x32d,iVar8);
    uVar4 = 0xffffffda;
    goto LAB_000adea8;
  }
  local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[0] = 0;
  local_e50[4] = iStack_fb8;
  local_e50[8] = 9;
  local_e50[9] = 4;
  local_e50[5] = local_fbc;
  local_e20 = 0;
  local_e50[7] = 0x20;
  local_e1c = 0;
  uVar14 = local_fc4;
  local_e50[6] = uVar2;
  if (uVar2 == 0x30314742) {
    iVar9 = (int)(iStack_fb8 * 5 + ((uint)(iStack_fb8 * 5 >> 0x1f) >> 0x1e)) >> 2;
  }
  else if (uVar2 == 0x32314742) {
    iVar9 = (iStack_fb8 * 3) / 2;
  }
  else {
    if (uVar2 != 0x32525942) {
      __android_log_print(5,DAT_000adf30 + 0xadd04,
                          "[CAM_ID(%d)][%s]-WRN(%s[%d]):Invalid bayer format(%d)",
                          *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x349,uVar2);
      local_fc4 = uVar2;
    }
    iVar9 = iVar9 << 1;
    uVar14 = local_fc4;
  }
  local_dd4[0] = ((iVar9 + 0xf) / 0x10) * 0x10;
  iVar9 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                    (*(int **)(this + 0x108),local_e50,this + 0xa60);
  if (iVar9 < 0) {
    __android_log_print(6,DAT_000adf84 + 0xaddba,DAT_000adf88 + 0xaddbc,*(undefined4 *)(this + 4),
                        pEVar5,"m_initFlitePipe",0x350,iVar9);
    uVar4 = 0xffffffda;
    goto LAB_000adea8;
  }
  local_fc8 = 0;
  iVar9 = ExynosCamera3Parameters::getHighSpeedRecording(*(ExynosCamera3Parameters **)pEVar6);
  if ((iVar9 == 0) &&
     (iVar9 = ExynosCamera3Parameters::getBinningMode(*(ExynosCamera3Parameters **)pEVar6),
     iVar9 == 0)) {
    uVar2 = (**(code **)(**(int **)pEVar6 + 0x6c))();
  }
  else {
    uVar2 = 1000;
  }
  iVar9 = (**(code **)(**(int **)(this + 0x108) + 0x4c))(*(int **)(this + 0x108),0x9a1034,uVar2);
  if (iVar9 < 0) {
    uVar14 = uVar2;
    __android_log_print(6,DAT_000adf74 + 0xade42,DAT_000adf78 + 0xade44,*(undefined4 *)(this + 4),
                        pEVar5,"m_initFlitePipe",0x363,uVar2,iVar9);
LAB_000ade48:
    if (0 < (int)local_fc8) {
      uVar3 = local_fc8 & 0xffff;
      uVar7 = local_fc8 >> 0x10;
      fVar10 = (float)VectorSignedToFloat((int)uVar2 / 1000,(byte)(in_fpscr >> 0x16) & 3);
      __android_log_print(4,DAT_000adf7c + 0xade98,DAT_000adf80 + 0xade7e,*(undefined4 *)(this + 4),
                          pEVar5,"m_initFlitePipe",0x372,uVar14,(double)fVar10,uVar7,uVar3);
      ExynosCamera3Parameters::setBnsSize(*(ExynosCamera3Parameters **)pEVar6,uVar7,uVar3);
    }
  }
  else {
    uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x54))
                      (*(int **)(this + 0x108),0x9a1035,&local_fc8);
    if (uVar3 < 0x80000000) goto LAB_000ade48;
    __android_log_print(6,DAT_000adf6c + 0xade16,DAT_000adf70 + 0xade18,*(undefined4 *)(this + 4),
                        pEVar5,"m_initFlitePipe",0x367,uVar3);
    local_fc8 = 0xffffffff;
  }
  uVar4 = 0;
LAB_000adea8:
  if (**(int **)(DAT_000adf94 + 0xadeb0) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


