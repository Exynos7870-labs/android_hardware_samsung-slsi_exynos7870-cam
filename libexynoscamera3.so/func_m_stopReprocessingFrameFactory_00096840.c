/* Function: m_stopReprocessingFrameFactory   @   00096840 */
/* Signature: undefined __thiscall m_stopReprocessingFrameFactory(ExynosCamera3 * this, ExynosCamera3FrameFactory * param_1) */

/* android::ExynosCamera3::m_stopReprocessingFrameFactory(android::ExynosCamera3FrameFactory*) */

undefined4 __thiscall
android::ExynosCamera3::m_stopReprocessingFrameFactory
          (ExynosCamera3 *this,ExynosCamera3FrameFactory *param_1)

{
  uint uVar1;
  ExynosCamera3 *pEVar2;
  
  pEVar2 = this + 0x8c;
  __android_log_print(4,DAT_000968ec + 0x9685c,"[CAM_ID(%d)][%s]-INFO(%s[%d]):- IN -",
                      *(undefined4 *)(this + 0x88),pEVar2,"m_stopReprocessingFrameFactory",0x1f98);
  if ((param_1 != (ExynosCamera3FrameFactory *)0x0) &&
     (uVar1 = (**(code **)(*(int *)param_1 + 0x40))(param_1), 0x7fffffff < uVar1)) {
    __android_log_print(6,DAT_00096918 + 0x96888,DAT_0009691c + 0x9688e,*(undefined4 *)(this + 0x88)
                        ,pEVar2,"m_stopReprocessingFrameFactory",0x1f9e);
  }
  __android_log_print(3,DAT_00096920 + 0x968a4,DAT_00096924 + 0x968aa,*(undefined4 *)(this + 0x88),
                      pEVar2,"m_stopReprocessingFrameFactory",0x1fa2);
  m_clearList(this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8));
  this[0x1c9] = (ExynosCamera3)0x0;
  return 0;
}


