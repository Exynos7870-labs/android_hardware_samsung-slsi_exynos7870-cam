/* Function: m_defaultFree   @   0007861c */
/* Signature: undefined __thiscall m_defaultFree(ExynosCameraBufferManager * this, int param_1, int param_2, bool param_3) */

/* android::ExynosCameraBufferManager::m_defaultFree(int, int, bool) */

undefined4 __thiscall
android::ExynosCameraBufferManager::m_defaultFree
          (ExynosCameraBufferManager *this,int param_1,int param_2,bool param_3)

{
  ExynosCameraBufferManager *pEVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraBufferManager *pEVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  ExynosCameraBufferManager *local_28;
  
  if (param_3) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
    if (this[0x20] != (ExynosCameraBufferManager)0x0) {
      bVar7 = true;
    }
  }
  uVar3 = 0;
  if (param_1 < param_2) {
    pEVar4 = this + 0xeb0;
    local_28 = this + param_1 * 0x74;
    uVar3 = 0;
    do {
      if (*(uint *)(this + param_1 * 0x74 + 0x94) < 2) {
LAB_000786b8:
        pEVar1 = local_28;
        if (param_3) {
          iVar8 = *(int *)(this + param_1 * 0x74 + 0x34);
          iVar5 = iVar8 - *(int *)(this + 0x24);
          iVar6 = iVar5;
        }
        else {
          iVar8 = *(int *)(this + param_1 * 0x74 + 0x34);
          if (this[0x21] != (ExynosCameraBufferManager)0x0) {
            iVar8 = iVar8 - *(int *)(this + 0x24);
          }
          iVar5 = 0;
          iVar6 = iVar5;
        }
        for (; iVar5 < iVar8; iVar5 = iVar5 + 1) {
          iVar2 = ExynosCameraIonAllocator::free
                            (*(ExynosCameraIonAllocator **)(this + 0x28),
                             *(int *)(pEVar1 + iVar6 * 4 + 0x50),(int *)(pEVar1 + iVar6 * 4 + 0x3c),
                             (char **)(pEVar1 + iVar6 * 4 + 0x78),bVar7);
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(this + 0xfb0);
            uVar9 = 0x503;
            iVar5 = DAT_000787c8 + 0x78768;
            iVar8 = DAT_000787c4 + 0x7876c;
            goto LAB_0007876a;
          }
          pEVar1 = pEVar1 + 4;
        }
        iVar8 = updateStatus(this,param_1,0,0,0);
        if (iVar8 != 0) {
          uVar3 = *(undefined4 *)(this + 0xfb0);
          uVar9 = 0x50f;
          iVar5 = DAT_000787d0 + 0x78794;
          iVar8 = DAT_000787cc + 0x7879a;
LAB_0007876a:
          __android_log_print(6,iVar8,iVar5,uVar3,pEVar4,"m_defaultFree",uVar9);
          return 0xffffffda;
        }
        iVar8 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar8 != 0) {
          uVar3 = *(undefined4 *)(this + 0xfb0);
          iVar8 = DAT_000787d4 + 0x787aa;
          iVar5 = DAT_000787d8 + 0x787ac;
          uVar9 = 0x516;
          goto LAB_0007876a;
        }
      }
      else {
        __android_log_print(6,DAT_000787dc + 0x78686,DAT_000787e0 + 0x7868c,
                            *(undefined4 *)(this + 0xfb0),pEVar4,"m_defaultFree",0x4e9,param_1);
        if (this[0x19] != (ExynosCameraBufferManager)0x0) {
          __android_log_print(6,DAT_000787e4 + 0x786aa,DAT_000787e8 + 0x786b0,
                              *(undefined4 *)(this + 0xfb0),pEVar4,"m_defaultFree",0x4ef,param_1);
          goto LAB_000786b8;
        }
        uVar3 = 0xffffffea;
      }
      param_1 = param_1 + 1;
      local_28 = local_28 + 0x74;
    } while (param_1 < param_2);
  }
  return uVar3;
}


