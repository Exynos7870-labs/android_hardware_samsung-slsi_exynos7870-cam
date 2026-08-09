/* Function: m_deleteFrame   @   0008ddb4 */
/* Signature: undefined __thiscall m_deleteFrame(ExynosCamera * this, ExynosCameraFrame * * param_1) */

/* android::ExynosCamera::m_deleteFrame(android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCamera::m_deleteFrame(ExynosCamera *this,ExynosCameraFrame **param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c));
  if (*param_1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0008de60 + 0x8de34,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):frame == NULL. so, fail",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_deleteFrame",0x1015);
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = ExynosCameraFrame::getFrameLockState(*param_1);
    if ((iVar1 == 0) && (iVar1 = ExynosCameraFrame::isComplete(*param_1), iVar1 == 1)) {
      uVar3 = *(undefined4 *)(this + 0x68);
      uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)*param_1);
      __android_log_print(3,DAT_0008de58 + 0x8de00,DAT_0008de5c + 0x8de02,uVar3,this + 0x78,
                          "m_deleteFrame",0x101b,uVar2);
      ExynosCameraFrame::decRef(*param_1);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    }
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c));
  return uVar2;
}


