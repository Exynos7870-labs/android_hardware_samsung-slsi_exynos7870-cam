/* Function: m_updateTimestamp   @   0009e700 */
/* Signature: undefined __thiscall m_updateTimestamp(ExynosCamera3 * this, ExynosCameraFrame * param_1, ExynosCameraBuffer * param_2, bool param_3) */

/* android::ExynosCamera3::m_updateTimestamp(android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, bool) */

undefined4 __thiscall
android::ExynosCamera3::m_updateTimestamp
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,ExynosCameraBuffer *param_2,bool param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  camera2_shot_ext *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  pcVar6 = *(camera2_shot_ext **)(param_2 + *(int *)(param_2 + 4) * 4 + 0x44);
  if (pcVar6 == (camera2_shot_ext *)0x0) {
    uVar7 = *(undefined4 *)(this + 0x88);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    __android_log_print(6,DAT_0009e870 + 0x9e7ba,DAT_0009e874 + 0x9e7b8,uVar7,this + 0x8c,
                        "m_updateTimestamp",0x18f3,uVar2,*(undefined4 *)param_2);
    uVar2 = 0xffffffda;
  }
  else {
    uVar3 = *(uint *)(this + 0x1a8);
    uVar1 = *(uint *)(this + 0x1ac);
    uVar5 = *(uint *)(pcVar6 + 0x4bd4);
    uVar8 = *(uint *)(pcVar6 + 0x4bd0);
    if (uVar5 <= uVar1 && (uint)(uVar3 <= uVar8) <= uVar5 - uVar1) {
      iVar9 = *(int *)(pcVar6 + 0x29d4);
      uVar8 = *(uint *)(pcVar6 + 0x29d0);
      __android_log_print(5,DAT_0009e860 + 0x9e772,DAT_0009e864 + 0x9e774,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateTimestamp",0x1901);
      uVar3 = *(uint *)(this + 0x1a8);
      uVar1 = *(uint *)(this + 0x1ac);
      if (uVar8 == 0 && iVar9 == 0) {
        uVar8 = 15000000;
        uVar5 = (uint)(0xff1b1e3f < uVar3);
      }
      else {
        uVar5 = iVar9 + (uint)CARRY4(uVar3,uVar8);
      }
      uVar5 = uVar1 + uVar5;
      uVar8 = uVar3 + uVar8;
    }
    uVar4 = uVar1 + (0xfa0a1eff < uVar3);
    if (((int)(uint)(uVar3 == 0) <= (int)uVar1) &&
       (uVar4 <= uVar5 && (uint)(uVar8 <= uVar3 + 100000000) <= uVar4 - uVar5)) {
      __android_log_print(5,DAT_0009e868 + 0x9e818,DAT_0009e86c + 0x9e81a,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateTimestamp",0x190c);
    }
    *(uint *)(this + 0x1a8) = uVar8;
    *(uint *)(this + 0x1ac) = uVar5;
    *(uint *)(pcVar6 + 0x4bd0) = uVar8;
    *(uint *)(pcVar6 + 0x4bd4) = uVar5;
    if (param_3) {
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      uVar2 = m_pushResult(this,uVar5,pcVar6);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


