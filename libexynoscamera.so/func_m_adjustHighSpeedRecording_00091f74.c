/* Function: m_adjustHighSpeedRecording   @   00091f74 */
/* Signature: undefined __thiscall m_adjustHighSpeedRecording(ExynosCamera1Parameters * this, int param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCamera1Parameters::m_adjustHighSpeedRecording(int, int, int, int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_adjustHighSpeedRecording
          (ExynosCamera1Parameters *this,int param_1,int param_2,int param_3,int param_4)

{
  ExynosCamera1Parameters EVar1;
  undefined4 uVar2;
  
  if (param_4 < 0x1f) {
    uVar2 = 0;
    if (param_2 < 0x1f) {
      return 0;
    }
  }
  else if (((param_2 < 0x1f) || ((param_2 < 0x3d && (0x77 < param_4)))) ||
          ((param_2 < 0x79 || param_1 < 0x3c && (param_4 < 0x3d)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (0x77 < param_1) {
      return 1;
    }
    if (0x78 < param_4) {
      return 1;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  EVar1 = this[0x840c];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
  if (EVar1 != (ExynosCamera1Parameters)0x0) {
    __android_log_print(3,DAT_00092028 + 0x91fea,DAT_0009202c + 0x91fec,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_adjustHighSpeedRecording",0x475);
    m_setRestartPreviewChecked(this,true);
  }
  return uVar2;
}


