/* Function: m_adjustHighSpeedRecording   @   000a3908 */
/* Signature: undefined __thiscall m_adjustHighSpeedRecording(ExynosCamera3Parameters * this, int param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCamera3Parameters::m_adjustHighSpeedRecording(int, int, int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_adjustHighSpeedRecording
          (ExynosCamera3Parameters *this,int param_1,int param_2,int param_3,int param_4)

{
  ExynosCamera3Parameters EVar1;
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
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x8384];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  if (EVar1 != (ExynosCamera3Parameters)0x0) {
    __android_log_print(3,DAT_000a39b8 + 0xa397c,DAT_000a39bc + 0xa397e,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustHighSpeedRecording",0x422);
    m_setRestartPreviewChecked(this,true);
  }
  return uVar2;
}


