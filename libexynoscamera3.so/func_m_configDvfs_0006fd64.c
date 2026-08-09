/* Function: m_configDvfs   @   0006fd64 */
/* Signature: undefined __thiscall m_configDvfs(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_configDvfs() */

void __thiscall android::ExynosCameraPipe::m_configDvfs(ExynosCameraPipe *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x44))();
  if (uVar1 != (byte)this[0xfd7]) {
    iVar2 = (**(code **)(*(int *)this + 0x4c))
                      (this,0x9a1015,"-ERR(%s[%d]):Msg type is invalid (%d)");
    if (iVar2 != 0) {
      __android_log_print(6,DAT_0006fdc8 + 0x6fdae,"[CAM_ID(%d)][%s]-ERR(%s):setControl failed",
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_configDvfs");
    }
    this[0xfd7] = SUB41(uVar1,0);
  }
  return;
}


