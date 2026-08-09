/* Function: m_getBayerPipeId   @   0008f6fc */
/* Signature: undefined __thiscall m_getBayerPipeId(ExynosCamera * this) */

/* android::ExynosCamera::m_getBayerPipeId() */

uint __thiscall android::ExynosCamera::m_getBayerPipeId(ExynosCamera *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xc))();
  return uVar1 ^ 1;
}


