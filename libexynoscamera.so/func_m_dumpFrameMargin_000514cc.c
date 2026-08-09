/* Function: m_dumpFrameMargin   @   000514cc */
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
    uVar3 = *(uint *)(DAT_0005152c + 0x514e4) + 1;
    *(uint *)(DAT_0005152c + 0x514e4) = uVar3;
    uVar4 = *(uint *)(this + 0x138);
    if (uVar3 == (uVar3 / uVar4) * uVar4) {
      __android_log_print(5,DAT_00051544 + 0x5151a,DAT_00051548 + 0x5151c,*(undefined4 *)(this + 4),
                          this + 8,"m_dumpFrameMargin",0x3ce,iVar2,uVar4,iVar1);
                    /* WARNING: Could not recover jumptable at 0x000cb8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(DAT_000cb8c4 + 0xcb8c8))(this);
      return;
    }
  }
  return;
}


