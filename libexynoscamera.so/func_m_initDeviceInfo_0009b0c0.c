/* Function: m_initDeviceInfo   @   0009b0c0 */
/* Signature: undefined __thiscall m_initDeviceInfo(ExynosCameraFrameFactory * this, int param_1) */

/* android::ExynosCameraFrameFactory::m_initDeviceInfo(int) */

void __thiscall
android::ExynosCameraFrameFactory::m_initDeviceInfo(ExynosCameraFrameFactory *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ExynosCameraDeviceInfo aEStack_33b4 [13204];
  
  iVar3 = **(int **)(DAT_0009b140 + 0x9b0d6);
  ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(aEStack_33b4);
  ExynosCameraDeviceInfo::operator=
            ((ExynosCameraDeviceInfo *)(this + param_1 * 0x3390 + 0x1fe8),aEStack_33b4);
  iVar4 = 0;
  iVar1 = param_1 * 100 + 0xb98;
  do {
    *(undefined4 *)(this + iVar4 + param_1 * 100 + 0x170) =
         *(undefined4 *)((ExynosCameraDeviceInfo *)(this + param_1 * 0x3390 + 0x1fe8) + iVar4);
    iVar2 = iVar4 + iVar1;
    *(undefined4 *)(this + iVar4 + iVar1) = 0xffffffff;
    iVar4 = iVar4 + 4;
    *(undefined4 *)(this + iVar2 + 0xa28) = 0xffffffff;
  } while (iVar4 != 100);
  if (**(int **)(DAT_0009b144 + 0x9b12a) != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


