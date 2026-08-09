/* Function: m_initFlitePipe   @   0009ac50 */
/* Signature: undefined __thiscall m_initFlitePipe(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::m_initFlitePipe() */

void __thiscall android::ExynosCameraFrameFactory::m_initFlitePipe(ExynosCameraFrameFactory *this)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  ExynosCameraFrameFactory *pEVar5;
  int iVar6;
  ExynosCameraFrameFactory *pEVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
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
  undefined4 uStack_e1c;
  int local_dd4 [876];
  
  iVar1 = **(int **)(DAT_0009afa0 + 0x9ac6e);
  pEVar5 = this + 8;
  __android_log_print(4,DAT_0009afb4 + 0x9ac92,DAT_0009afb8 + 0x9ac74,*(undefined4 *)(this + 4),
                      pEVar5,"m_initFlitePipe",0x317);
  uVar4 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar11,0x4c);
    iVar10 = iVar11 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar11 + 0xc) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x10) = uVar15;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x14) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x18) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar11) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar11 + 4) = uVar15;
    *(undefined4 *)((int)local_e50 + iVar11 + 8) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar11 + 0xc) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar11 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar11) = uVar4;
    *(undefined4 *)((int)local_dd4 + iVar11 + 4) = uVar15;
    *(undefined4 *)((int)local_dd4 + iVar11 + 8) = uVar13;
    *(undefined4 *)((int)local_dd4 + iVar11 + 0xc) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x1c) = uVar4;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x20) = uVar15;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x24) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar11 + 0x28) = uVar14;
    iVar11 = iVar10;
  } while (iVar10 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  iVar11 = 0;
  local_fb4 = 0;
  uStack_fb0 = 0;
  local_fbc = 0;
  iStack_fb8 = 0;
  piVar2 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  (**(code **)(**(int **)(this + 0x55c88) + 0x48))(*(int **)(this + 0x55c88),&uStack_fb0,&local_fb4)
  ;
  (**(code **)(**(int **)(this + 0x55c88) + 0x34))(*(int **)(this + 0x55c88),&iStack_fb8,&local_fbc)
  ;
  __android_log_print(4,DAT_0009afbc + 0x9ad44,DAT_0009afc0 + 0x9ad46,*(undefined4 *)(this + 4),
                      pEVar5,"m_initFlitePipe",0x32c,uStack_fb0,local_fb4,iStack_fb8,local_fbc);
  pEVar7 = this + 0x55c88;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar11),aEStack_ee0);
    iVar11 = iVar11 + 0x90;
  } while (iVar11 != 0xe10);
  __aeabi_memclr4(auStack_fa8,200);
  ExynosCamera1Parameters::getPreviewFpsRange
            (*(ExynosCamera1Parameters **)pEVar7,&uStack_fc0,&local_fc4);
  iVar11 = ExynosCamera1Parameters::getScalableSensorMode(*(ExynosCamera1Parameters **)pEVar7);
  local_fa0 = 1;
  local_fac = 9;
  if (iVar11 != 0) {
    local_fc4 = 0x18;
  }
  local_f9c = local_fc4;
  __android_log_print(4,DAT_0009afc4 + 0x9adb6,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]:set framerate (denominator=%d)",
                      *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x341,local_fc4);
  iVar11 = (**(code **)(*(int *)this + 0xa0))(this,&local_fac,0);
  if (iVar11 < 0) {
    uVar4 = *(undefined4 *)(this + 4);
    iVar6 = DAT_0009b060 + 0x9ae78;
    uVar15 = 0x344;
    iVar10 = DAT_0009b05c + 0x9ae80;
  }
  else {
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[9] = 4;
    local_e50[0] = 0;
    local_e50[4] = iStack_fb8;
    local_e50[8] = 9;
    local_e50[5] = local_fbc;
    local_e50[6] = 0x32314742;
    local_e50[7] = *(undefined4 *)(*piVar2 + 0x380);
    local_e20 = 0;
    uStack_e1c = 0;
    local_dd4[0] = (((iStack_fb8 + 9) / 10) * 0x50) / 5;
    iVar11 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                       (*(int **)(this + 0x108),local_e50,this + 0xb98);
    if (-1 < iVar11) {
      local_fc8 = 0;
      iVar11 = ExynosCamera1Parameters::getHighSpeedRecording(*(ExynosCamera1Parameters **)pEVar7);
      if ((iVar11 == 0) &&
         (iVar11 = ExynosCamera1Parameters::getBinningMode(*(ExynosCamera1Parameters **)pEVar7),
         iVar11 == 0)) {
        uVar8 = (**(code **)(**(int **)pEVar7 + 0x6c))();
        uVar16 = local_fc4;
      }
      else {
        uVar8 = 1000;
        uVar16 = local_fc4;
      }
      iVar11 = (**(code **)(**(int **)(this + 0x108) + 0x4c))
                         (*(int **)(this + 0x108),0x9a1034,uVar8);
      if (iVar11 < 0) {
        uVar16 = uVar8;
        __android_log_print(6,DAT_0009b044 + 0x9af1e,DAT_0009b048 + 0x9af12,
                            *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x37c,uVar8,iVar11);
LAB_0009af20:
        if (0 < (int)local_fc8) {
          uVar3 = local_fc8 & 0xffff;
          uVar9 = local_fc8 >> 0x10;
          fVar12 = (float)VectorSignedToFloat((int)uVar8 / 1000,(byte)(in_fpscr >> 0x16) & 3);
          __android_log_print(4,DAT_0009b04c + 0x9af5c,DAT_0009b050 + 0x9af50,
                              *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x38b,uVar16,
                              (double)fVar12,uVar9,uVar3);
          ExynosCamera1Parameters::setBnsSize(*(ExynosCamera1Parameters **)pEVar7,uVar9,uVar3);
        }
      }
      else {
        uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x54))
                          (*(int **)(this + 0x108),0x9a1035,&local_fc8);
        if (uVar3 < 0x80000000) goto LAB_0009af20;
        __android_log_print(6,DAT_0009b004 + 0x9aef4,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]): get BNS size fail, ret(%d)",
                            *(undefined4 *)(this + 4),pEVar5,"m_initFlitePipe",0x380,uVar3);
        local_fc8 = 0xffffffff;
      }
      uVar4 = 0;
      goto LAB_0009af7a;
    }
    uVar4 = *(undefined4 *)(this + 4);
    uVar15 = 0x369;
    iVar6 = DAT_0009b058 + 0x9ae98;
    iVar10 = DAT_0009b054 + 0x9ae9c;
  }
  __android_log_print(6,iVar10,iVar6,uVar4,pEVar5,"m_initFlitePipe",uVar15,iVar11);
  uVar4 = 0xffffffda;
LAB_0009af7a:
  if (**(int **)(DAT_0009b064 + 0x9af84) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


