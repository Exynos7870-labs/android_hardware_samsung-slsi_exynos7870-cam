/* Function: m_setDeviceInfo   @   000b0e18 */
/* Signature: undefined __thiscall m_setDeviceInfo(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::m_setDeviceInfo() */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::m_setDeviceInfo(ExynosCamera3FrameFactoryPreview *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  ExynosCamera3FrameFactoryPreview *pEVar8;
  
  __android_log_print(4,DAT_000b1388 + 0xb0e42,DAT_000b138c + 0xb0e44,*(undefined4 *)(this + 4),
                      this + 8,"m_setDeviceInfo",0x6ed);
  bVar1 = false;
  if ((this[0x4be9a] != (ExynosCamera3FrameFactoryPreview)0x0) &&
     (this[0x4be9c] == (ExynosCamera3FrameFactoryPreview)0x0)) {
    bVar1 = true;
  }
  iVar2 = (**(code **)(**(int **)(this + 0x4be48) + 0x10c))();
  (**(code **)(*(int *)this + 0xf8))(this,1);
  (**(code **)(*(int *)this + 0xf8))(this,4);
  (**(code **)(*(int *)this + 0xf8))(this,7);
  uVar5 = 0x6e;
  if (iVar2 != 0) {
    uVar5 = 0x78;
  }
  iVar3 = (**(code **)(*(int *)this + 0x1c))(this,1);
  *(undefined4 *)(this + iVar3 * 4 + 0x4fe8) = uVar5;
  __strncpy_chk2(this + iVar3 * 0x100 + 0x50b0,"3AA_OUTPUT",0xff,0xffffffff,0xb);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar4 * 4 + 0x164),this[0x4be94],1,this[0x4be9b]);
  uVar7 = 0x70;
  *(undefined4 *)(this + iVar3 * 4 + 0xac4) = uVar5;
  *(undefined4 *)(this + iVar3 * 4 + 0x82b0) = 1;
  uVar5 = 0x6f;
  if (iVar2 != 0) {
    uVar7 = 0x7a;
  }
  if (iVar2 != 0) {
    uVar5 = 0x79;
  }
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this,2);
  pEVar8 = this + 0x4be9b;
  if ((bVar1) ||
     (iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera3Parameters **)(this + 0x4be48)), iVar3 == 1)) {
    *(undefined4 *)(this + iVar2 * 4 + 0x4fe8) = uVar5;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x50b0,"3AA_CAPTURE",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,1);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x4fe8),0,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0xac4) = uVar5;
  }
  else {
    *(undefined4 *)(this + iVar2 * 4 + 0x504c) = uVar5;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"3AA_CAPTURE",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,1);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x4fe8),1,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
  }
  *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 2;
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this,3);
  *(undefined4 *)(this + iVar2 * 4 + 0x504c) = uVar7;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"3AA_PREVIEW",0xff,0xffffffff,0xc);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0x1c))(this,1);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x4fe8),this[0x4be95],0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 3;
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this,4);
  *(undefined4 *)(this + iVar2 * 4 + 0x504c) = 0x82;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"ISP_OUTPUT",0xff,0xffffffff,0xb);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0x1c))(this,3);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),this[0x4be95],0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 4;
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this,6);
  *(undefined4 *)(this + iVar2 * 4 + 0x504c) = 0x84;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"ISP_PREVIEW",0xff,0xffffffff,0xc);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0x1c))(this,4);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),1,0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 6;
  iVar2 = (**(code **)(**(int **)(this + 0x4be48) + 0x2c))();
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,7);
    *(undefined4 *)(this + iVar2 * 4 + 0x504c) = 0x96;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"DIS_OUTPUT",0xff,0xffffffff,0xb);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),1,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
    *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 7;
  }
  if (this[0x4be9e] == (ExynosCamera3FrameFactoryPreview)0x0) {
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,9);
    *(undefined4 *)(this + iVar2 * 4 + 0x4fe8) = 0x98;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x50b0,"SCP_PREVIEW",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),1,0,*pEVar8);
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,8);
    *(undefined4 *)(this + iVar2 * 4 + 0x504c) = 0xa0;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x69b0,"MCSC_OUTPUT",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),this[0x4be97],0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x13c0) = uVar5;
    *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 8;
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,9);
    *(undefined4 *)(this + iVar2 * 4 + 0x4fe8) = 0xaa;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x50b0,"MCSC_PREVIEW",0xff,0xffffffff,0xd);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,8);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x504c),1,0,*pEVar8);
  }
  *(undefined4 *)(this + iVar2 * 4 + 0xac4) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x82b0) = 9;
  iVar2 = 0;
  do {
    iVar3 = iVar2 * 4;
    iVar4 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(this + iVar4 + 0x1c8) = *(undefined4 *)(this + iVar3 + 0x4fe8);
  } while (iVar2 != 0x19);
  iVar2 = (**(code **)(*(int *)this + 0xf4))(this,1);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x6dc) = 0xb4;
    *(undefined4 *)(this + 0x6e0) = 0xffffffff;
    *(undefined4 *)(this + 0x6e4) = 0xffffffff;
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,9);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar2 * 4 + 0x4fe8),this[0x4be99],1,1);
    *(undefined4 *)(this + 0xfd8) = uVar5;
    uVar5 = 0;
    *(undefined4 *)(this + 0xfdc) = 0xffffffff;
    *(undefined4 *)(this + 0xfe0) = 0xffffffff;
  }
  else {
    __android_log_print(6,DAT_000b1400 + 0xb131e,DAT_000b1404 + 0xb1316,*(undefined4 *)(this + 4),
                        this + 8,"m_setDeviceInfo",0x764,1);
    uVar5 = 0xffffffda;
  }
  return uVar5;
}


