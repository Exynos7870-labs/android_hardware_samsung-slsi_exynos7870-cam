/* Function: m_setupConfig   @   000a8c38 */
/* Signature: undefined __thiscall m_setupConfig(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::m_setupConfig() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::m_setupConfig(ExynosCameraFrameFactoryFront *this)

{
  char *pcVar1;
  ExynosCameraFrameFactoryFront EVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  ExynosCameraFrameFactoryFront *pEVar8;
  
  __android_log_print(4,DAT_000a8f6c + 0xa8c5c,DAT_000a8f70 + 0xa8c5e,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",899);
  this[0x55cd4] = (ExynosCameraFrameFactoryFront)(*(int *)(this + 4) == 0);
  this[0x55cd5] = (ExynosCameraFrameFactoryFront)(*(int *)(this + 4) != 0);
  EVar2 = (ExynosCameraFrameFactoryFront)(**(code **)(**(int **)(this + 0x55c88) + 0x14))();
  this[0x55cda] = EVar2;
  iVar3 = (**(code **)(**(int **)(this + 0x55c88) + 0x108))
                    (*(int **)(this + 0x55c88),*(undefined4 *)(this + 4));
  this[0x55cdd] = SUB41(iVar3,0);
  *(undefined2 *)(this + 0x55cdb) = 0;
  pEVar8 = this + 0x55cdb;
  if (this[0x55cda] == (ExynosCameraFrameFactoryFront)0x0) {
    pcVar1 = "(%s):m_setFmt fail result[%d]";
    if (iVar3 != 0) {
      pcVar1 = "etFmt fail result[%d]";
    }
    *(undefined4 *)(this + (int)pcVar1) = 1;
  }
  iVar3 = 0;
  *(uint *)(this + 0x55ca0) = (byte)this[0x55cd5] ^ 1;
  uVar6 = 0x66;
  if (*(int *)(this + 4) == 0) {
    uVar6 = 0x65;
  }
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  *(undefined4 *)(this + 0x174) = uVar6;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  uVar6 = (**(code **)(*(int *)this + 0xe0))(this,uVar6,0);
  *(undefined4 *)(this + 0xb9c) = uVar6;
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,1);
  *(undefined4 *)(this + iVar4 * 4 + 0x5378) = 0x6e;
  __strncpy_chk2(this + iVar4 * 0x100 + 0x5440,"3AA_OUTPUT",0xff,0xffffffff,0xb);
  pcVar7 = *(code **)(*(int *)this + 0xe4);
  iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0);
  uVar6 = (*pcVar7)(this,*(undefined4 *)(this + iVar5 * 4 + 0x170),this[0x55cd4],1,*pEVar8);
  *(undefined4 *)(this + iVar4 * 4 + 0xbfc) = uVar6;
  *(undefined4 *)(this + iVar4 * 4 + 0x8640) = 1;
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,3);
  *(undefined4 *)(this + iVar4 * 4 + 0x53dc) = 0x70;
  __strncpy_chk2(this + iVar4 * 0x100 + 0x6d40,"3AA_PREVIEW",0xff,0xffffffff,0xc);
  *(undefined4 *)(this + iVar4 * 4 + 0x1624) = 0xffffffff;
  pcVar7 = *(code **)(*(int *)this + 0xe4);
  iVar5 = (**(code **)(*(int *)this + 0xb8))(this,1);
  uVar6 = (*pcVar7)(this,*(undefined4 *)(this + iVar5 * 4 + 0x5378),1,0,*pEVar8);
  *(undefined4 *)(this + iVar4 * 4 + 0x1624) = uVar6;
  *(undefined4 *)(this + iVar4 * 4 + 0x8640) = 3;
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,4);
  *(undefined4 *)(this + iVar4 * 4 + 0x53dc) = 0x8c;
  __strncpy_chk2(this + iVar4 * 0x100 + 0x6d40,"ISP_OUTPUT",0xff,0xffffffff,0xb);
  pcVar7 = *(code **)(*(int *)this + 0xe4);
  iVar5 = (**(code **)(*(int *)this + 0xb8))(this,3);
  uVar6 = (*pcVar7)(this,*(undefined4 *)(this + iVar5 * 4 + 0x53dc),this[0x55cd5],0,*pEVar8);
  *(undefined4 *)(this + iVar4 * 4 + 0x1624) = uVar6;
  *(undefined4 *)(this + iVar4 * 4 + 0x8640) = 4;
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,5);
  *(undefined4 *)(this + iVar4 * 4 + 0x5378) = 0x8d;
  __strncpy_chk2(this + iVar4 * 0x100 + 0x5440,"ISP_PREVIEW",0xff,0xffffffff,0xc);
  *(undefined4 *)(this + iVar4 * 4 + 0xbfc) = 0xffffffff;
  pcVar7 = *(code **)(*(int *)this + 0xe4);
  iVar5 = (**(code **)(*(int *)this + 0xb8))(this,4);
  uVar6 = (*pcVar7)(this,*(undefined4 *)(this + iVar5 * 4 + 0x5378),1,0,*pEVar8);
  *(undefined4 *)(this + iVar4 * 4 + 0xbfc) = uVar6;
  *(undefined4 *)(this + iVar4 * 4 + 0x8640) = 5;
  *(undefined4 *)(this + 0x878) = 4;
  *(undefined4 *)(this + 0x87c) = 0xffffffff;
  *(undefined4 *)(this + 0x880) = 0xffffffff;
  *(undefined4 *)(this + 0x940) = 4;
  *(undefined4 *)(this + 0x944) = 0xffffffff;
  *(undefined4 *)(this + 0x948) = 0xffffffff;
  *(undefined4 *)(this + 0xa08) = 5;
  *(undefined4 *)(this + 0xa0c) = 0xffffffff;
  *(undefined4 *)(this + 0xa10) = 0xffffffff;
  *(undefined4 *)(this + 0xad0) = 0xffffffff;
  *(undefined4 *)(this + 0xad4) = 0xffffffff;
  *(undefined4 *)(this + 0xad8) = 0xffffffff;
  do {
    *(undefined4 *)(this + iVar3 * 4 + 0x1d4) = *(undefined4 *)(this + iVar3 * 4 + 0x5378);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x19);
  iVar3 = (**(code **)(*(int *)this + 0xf4))(this,1);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    __android_log_print(6,DAT_000a8fa4 + 0xa8f4c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_checkNodeSetting(%d) fail",
                        *(undefined4 *)(this + 4),this + 8,"m_setupConfig",0x3f3,1);
    uVar6 = 0xffffffda;
  }
  return uVar6;
}


