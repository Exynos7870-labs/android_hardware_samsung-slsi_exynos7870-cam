/* Function: m_createManagers   @   0008fca0 */
/* Signature: undefined __thiscall m_createManagers(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_createManagers() */

void __thiscall android::ExynosCamera3::m_createManagers(ExynosCamera3 *this)

{
  ExynosCameraStreamManager *this_00;
  undefined4 uVar1;
  
  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x34);
    uVar1 = ExynosCameraStreamManager::ExynosCameraStreamManager(this_00,*(int *)(this + 0x88));
    *(undefined4 *)(this + 0x10) = uVar1;
    __android_log_print(3,DAT_0008fdb4 + 0x8fcd8,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Stream Manager created",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_createManagers",0x32d);
  }
  if (*(int *)(this + 0x48) == 0) {
    m_createBufferManager(this,this + 0x48,"INTERNAL_BAYER_BUF",0);
  }
  if (*(int *)(this + 0x4c) == 0) {
    m_createBufferManager(this,this + 0x4c,"3AA_IN_BUF",0);
  }
  if (*(int *)(this + 0x50) == 0) {
    m_createBufferManager(this,this + 0x50,"ISP_IN_BUF",0);
  }
  if (*(int *)(this + 0x68) == 0) {
    m_createBufferManager(this,this + 0x68,"YUV_CAPTURE_IN_BUF",0);
  }
  if (*(int *)(this + 0x54) == 0) {
    m_createBufferManager(this,this + 0x54,DAT_0008fe30 + 0x8fd34,0);
  }
  if (*(int *)(this + 0x58) == 0) {
    m_createBufferManager(this,this + 0x58,"VRA_BUF",0);
  }
  if (*(int *)(this + 0x5c) == 0) {
    m_createBufferManager(this,this + 0x5c,"GSC_BUF",0);
  }
  if (*(int *)(this + 100) == 0) {
    m_createBufferManager(this,this + 100,DAT_0008fe44 + 0x8fd6c,0);
  }
  if (*(int *)(this + 0x60) == 0) {
    m_createBufferManager(this,this + 0x60,DAT_0008fe48 + 0x8fd80,0);
  }
  if (*(int *)(this + 0x6c) != 0) {
    return;
  }
  m_createBufferManager(this,this + 0x6c,DAT_0008fe4c + 0x8fd98,0);
  return;
}


