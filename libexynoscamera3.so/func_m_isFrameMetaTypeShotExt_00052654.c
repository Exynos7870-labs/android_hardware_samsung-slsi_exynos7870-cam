/* Function: m_isFrameMetaTypeShotExt   @   00052654 */
/* Signature: undefined __thiscall m_isFrameMetaTypeShotExt(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::m_isFrameMetaTypeShotExt() */

void __thiscall
android::ExynosCameraFrameSelector::m_isFrameMetaTypeShotExt(ExynosCameraFrameSelector *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (**(code **)(**(int **)(this + 100) + 0x10))();
  if (iVar1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 100) + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 100) + 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x00052672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


