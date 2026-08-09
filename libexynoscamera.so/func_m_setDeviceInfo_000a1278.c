/* Function: m_setDeviceInfo   @   000a1278 */
/* Signature: undefined __thiscall m_setDeviceInfo(ExynosCameraFrameFactory3aaIspOtf * this) */

/* android::ExynosCameraFrameFactory3aaIspOtf::m_setDeviceInfo() */

undefined4 __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::m_setDeviceInfo(ExynosCameraFrameFactory3aaIspOtf *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  ExynosCameraFrameFactory3aaIspOtf *pEVar8;
  
  __android_log_print(4,DAT_000a1814 + 0xa12a0,DAT_000a1818 + 0xa12a2,*(undefined4 *)(this + 4),
                      this + 8,"m_setDeviceInfo",0x56);
  bVar1 = false;
  if ((this[0x55cda] != (ExynosCameraFrameFactory3aaIspOtf)0x0) &&
     (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspOtf)0x0)) {
    bVar1 = true;
  }
  iVar2 = (**(code **)(**(int **)(this + 0x55c88) + 0x10c))();
  (**(code **)(*(int *)this + 0xf8))(this,1);
  (**(code **)(*(int *)this + 0xf8))(this,4);
  (**(code **)(*(int *)this + 0xf8))(this,7);
  uVar5 = 0x6e;
  if (iVar2 != 0) {
    uVar5 = 0x78;
  }
  iVar3 = (**(code **)(*(int *)this + 0xb8))(this,1);
  *(undefined4 *)(this + iVar3 * 4 + 0x5378) = uVar5;
  __strncpy_chk2(this + iVar3 * 0x100 + 0x5440,"3AA_OUTPUT",0xff,0xffffffff,0xb);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar4 * 4 + 0x170),this[0x55cd4],1,this[0x55cdb]);
  *(undefined4 *)(this + iVar3 * 4 + 0xbfc) = uVar5;
  *(undefined4 *)(this + iVar3 * 4 + 0x8640) = 1;
  uVar5 = 0x70;
  if (iVar2 != 0) {
    uVar5 = 0x7a;
  }
  uVar7 = 0x6f;
  if (iVar2 != 0) {
    uVar7 = 0x79;
  }
  iVar2 = (**(code **)(*(int *)this + 0xb8))(this,2);
  pEVar8 = this + 0x55cdb;
  if ((bVar1) ||
     (iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x55c88)), iVar3 == 1)) {
    *(undefined4 *)(this + iVar2 * 4 + 0x5378) = uVar7;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x5440,"3AA_CAPTURE",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,1);
    uVar7 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x5378),0,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0xbfc) = uVar7;
  }
  else {
    *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = uVar7;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"3AA_CAPTURE",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,1);
    uVar7 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x5378),1,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar7;
  }
  *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 2;
  iVar2 = (**(code **)(*(int *)this + 0xb8))(this,3);
  *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = uVar5;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"3AA_PREVIEW",0xff,0xffffffff,0xc);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0xb8))(this,1);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x5378),this[0x55cd5],0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 3;
  iVar2 = (**(code **)(*(int *)this + 0xb8))(this,4);
  *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = 0x82;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"ISP_OUTPUT",0xff,0xffffffff,0xb);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0xb8))(this,3);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),this[0x55cd5],0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 4;
  iVar2 = (**(code **)(*(int *)this + 0xb8))(this,6);
  *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = 0x84;
  __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"ISP_PREVIEW",0xff,0xffffffff,0xc);
  pcVar6 = *(code **)(*(int *)this + 0xe4);
  iVar3 = (**(code **)(*(int *)this + 0xb8))(this,4);
  uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),1,0,*pEVar8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 6;
  iVar2 = (**(code **)(**(int **)(this + 0x55c88) + 0x2c))();
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*(int *)this + 0xb8))(this,7);
    *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = 0x96;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"DIS_OUTPUT",0xff,0xffffffff,0xb);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),1,0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar5;
    *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 7;
  }
  if (this[0x55cde] == (ExynosCameraFrameFactory3aaIspOtf)0x0) {
    iVar2 = (**(code **)(*(int *)this + 0xb8))(this,9);
    *(undefined4 *)(this + iVar2 * 4 + 0x5378) = 0x98;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x5440,"SCP_PREVIEW",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),1,0,*pEVar8);
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0xb8))(this,8);
    *(undefined4 *)(this + iVar2 * 4 + 0x53dc) = 0xa0;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x6d40,"MCSC_OUTPUT",0xff,0xffffffff,0xc);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,6);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),this[0x55cd7],0,*pEVar8);
    *(undefined4 *)(this + iVar2 * 4 + 0x1624) = uVar5;
    *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 8;
    iVar2 = (**(code **)(*(int *)this + 0xb8))(this,9);
    *(undefined4 *)(this + iVar2 * 4 + 0x5378) = 0xaa;
    __strncpy_chk2(this + iVar2 * 0x100 + 0x5440,"MCSC_PREVIEW",0xff,0xffffffff,0xd);
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,8);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar3 * 4 + 0x53dc),1,0,*pEVar8);
  }
  *(undefined4 *)(this + iVar2 * 4 + 0xbfc) = uVar5;
  *(undefined4 *)(this + iVar2 * 4 + 0x8640) = 9;
  iVar2 = 0;
  do {
    iVar3 = iVar2 * 4;
    iVar4 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(this + iVar4 + 0x1d4) = *(undefined4 *)(this + iVar3 + 0x5378);
  } while (iVar2 != 0x19);
  iVar2 = (**(code **)(*(int *)this + 0xf4))(this,1);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x6e8) = 0xb4;
    *(undefined4 *)(this + 0x6ec) = 0xffffffff;
    *(undefined4 *)(this + 0x6f0) = 0xffffffff;
    pcVar6 = *(code **)(*(int *)this + 0xe4);
    iVar2 = (**(code **)(*(int *)this + 0xb8))(this,9);
    uVar5 = (*pcVar6)(this,*(undefined4 *)(this + iVar2 * 4 + 0x5378),this[0x55cd9],1,1);
    *(undefined4 *)(this + 0x1110) = uVar5;
    *(undefined4 *)(this + 0x1118) = 0xffffffff;
    *(undefined4 *)(this + 0x1114) = 0xffffffff;
    uVar5 = 0;
  }
  else {
    __android_log_print(6,DAT_000a188c + 0xa17a2,DAT_000a1890 + 0xa179a,*(undefined4 *)(this + 4),
                        this + 8,"m_setDeviceInfo",0xcd,1);
    uVar5 = 0xffffffda;
  }
  return uVar5;
}


