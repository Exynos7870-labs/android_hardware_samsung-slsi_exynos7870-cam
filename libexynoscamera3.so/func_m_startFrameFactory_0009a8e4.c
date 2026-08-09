/* Function: m_startFrameFactory   @   0009a8e4 */
/* Signature: undefined __thiscall m_startFrameFactory(ExynosCamera3 * this, ExynosCamera3FrameFactory * param_1) */

/* android::ExynosCamera3::m_startFrameFactory(android::ExynosCamera3FrameFactory*) */

int __thiscall
android::ExynosCamera3::m_startFrameFactory(ExynosCamera3 *this,ExynosCamera3FrameFactory *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera3 *pEVar7;
  
  uVar6 = *(undefined4 *)(this + 0x84);
  pEVar7 = this + 0x8c;
  uVar3 = uVar6;
  __android_log_print(3,DAT_0009a9b4 + 0x9a90a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):flitePrepareCnt:%d",
                      *(undefined4 *)(this + 0x88),pEVar7,"m_startFrameFactory",0xec4,uVar6);
  uVar1 = (**(code **)(*(int *)param_1 + 0x38))(param_1,uVar6);
  if (0x7fffffff < uVar1) {
    __android_log_print(5,DAT_0009a9ec + 0x9a936,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Failed to prepare FLITE",
                        *(undefined4 *)(this + 0x88),pEVar7,"m_startFrameFactory",0xece,uVar3);
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (iVar2 < 0) {
    uVar3 = 0xed4;
    uVar6 = *(undefined4 *)(this + 0x88);
    iVar4 = DAT_0009aa30 + 0x9a974;
    iVar5 = DAT_0009aa34 + 0x9a976;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x44))(param_1);
    if (-1 < iVar2) {
      this[0x1c8] = (ExynosCamera3)0x1;
      return iVar2;
    }
    uVar3 = 0xedb;
    uVar6 = *(undefined4 *)(this + 0x88);
    iVar4 = DAT_0009aa28 + 0x9a98a;
    iVar5 = DAT_0009aa2c + 0x9a990;
  }
  __android_log_print(6,iVar4,iVar5,uVar6,pEVar7,"m_startFrameFactory",uVar3);
  return iVar2;
}


