/* Function: m_configDvfs   @   0006ba3c */
/* Signature: undefined __thiscall m_configDvfs(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_configDvfs() */

void __thiscall android::ExynosCameraMCPipe::m_configDvfs(ExynosCameraMCPipe *this)

{
  uint uVar1;
  
  __android_log_print(3,DAT_0006bac4 + 0x6ba6a,DAT_0006bac8 + 0x6ba68,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_configDvfs",0xe54);
  uVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x44))();
  if (uVar1 != (byte)this[*(int *)(*(int *)this + -0xc) + 0xfd7]) {
    (**(code **)(*(int *)this + 0x48))(this,0x9a1015,0x82208);
    this[*(int *)(*(int *)this + -0xc) + 0xfd7] = SUB41(uVar1,0);
  }
  return;
}


