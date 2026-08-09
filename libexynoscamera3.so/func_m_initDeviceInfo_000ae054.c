/* Function: m_initDeviceInfo   @   000ae054 */
/* Signature: undefined __thiscall m_initDeviceInfo(ExynosCamera3FrameFactory * this, int param_1) */

/* android::ExynosCamera3FrameFactory::m_initDeviceInfo(int) */

void __thiscall
android::ExynosCamera3FrameFactory::m_initDeviceInfo(ExynosCamera3FrameFactory *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraDeviceInfo aEStack_33b4 [13204];
  
  iVar2 = **(int **)(DAT_000ae0d0 + 0xae06a);
  ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(aEStack_33b4);
  ExynosCameraDeviceInfo::operator=
            ((ExynosCameraDeviceInfo *)(this + param_1 * 0x3390 + 0x1c58),aEStack_33b4);
  iVar3 = 0;
  do {
    uVar4 = *(undefined4 *)((ExynosCameraDeviceInfo *)(this + param_1 * 0x3390 + 0x1c58) + iVar3);
    iVar1 = iVar3 + param_1 * 100;
    iVar3 = iVar3 + 4;
    *(undefined4 *)(this + iVar1 + 0x135c) = 0xffffffff;
    *(undefined4 *)(this + iVar1 + 0xa60) = 0xffffffff;
    *(undefined4 *)(this + iVar1 + 0x164) = uVar4;
  } while (iVar3 != 100);
  if (**(int **)(DAT_000ae0d4 + 0xae0bc) != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


