/* Function: m_configDvfs   @   0006b880 */
/* Signature: undefined __thiscall m_configDvfs(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_configDvfs() */

void __thiscall android::ExynosCameraMCPipe::m_configDvfs(ExynosCameraMCPipe *this)

{
  uint uVar1;
  
  __android_log_print(3,DAT_0006b908 + 0x6b8ae,DAT_0006b90c + 0x6b8ac,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_configDvfs",0xe54);
  uVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x44))();
  if (uVar1 != (byte)this[*(int *)(*(int *)this + -0xc) + 0xfd7]) {
    (**(code **)(*(int *)this + 0x48))(this,0x9a1015,"-ERR(%s[%d]):Msg type is invalid (%d)");
    this[*(int *)(*(int *)this + -0xc) + 0xfd7] = SUB41(uVar1,0);
  }
  return;
}


