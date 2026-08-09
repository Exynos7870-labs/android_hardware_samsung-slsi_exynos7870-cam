/* Function: m_setOperMode   @   00050424 */
/* Signature: undefined __thiscall m_setOperMode(ExynosCameraFrameManager * this, MODE param_1) */

/* android::ExynosCameraFrameManager::m_setOperMode(android::FRAMEMGR_OPER::MODE) */

undefined4 __thiscall
android::ExynosCameraFrameManager::m_setOperMode(ExynosCameraFrameManager *this,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 - 1U < 2) {
    *(int *)(this + 0x128) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    *(undefined4 *)(this + 0x128) = 0xffffffff;
    __android_log_print(6,DAT_00050474 + 0x5045c,DAT_00050478 + 0x50458,*(undefined4 *)(this + 4),
                        this + 8,"m_setOperMode",0x493,0xffffffff);
  }
  return uVar1;
}


