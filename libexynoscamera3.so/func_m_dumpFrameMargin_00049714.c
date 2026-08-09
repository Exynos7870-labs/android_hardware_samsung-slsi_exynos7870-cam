/* Function: m_dumpFrameMargin   @   00049714 */
/* Signature: undefined __thiscall m_dumpFrameMargin(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_dumpFrameMargin() */

void __thiscall android::ExynosCameraFrameManager::m_dumpFrameMargin(ExynosCameraFrameManager *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(this + 0x110);
  iVar2 = *(int *)(this + 0x134);
  if (iVar2 < iVar1) {
    uVar3 = *(uint *)(DAT_00049774 + 0x4972c) + 1;
    *(uint *)(DAT_00049774 + 0x4972c) = uVar3;
    uVar4 = *(uint *)(this + 0x138);
    if (uVar3 == (uVar3 / uVar4) * uVar4) {
      __android_log_print(5,DAT_0004978c + 0x49762,DAT_00049790 + 0x49764,*(undefined4 *)(this + 4),
                          this + 8,"m_dumpFrameMargin",0x3ce,iVar2,uVar4,iVar1);
      m_dumpFrame(this);
      return;
    }
  }
  return;
}


