/* Function: m_isHighResolutionCallbackSize   @   000a5144 */
/* Signature: undefined __thiscall m_isHighResolutionCallbackSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_isHighResolutionCallbackSize(int, int) */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::m_isHighResolutionCallbackSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  undefined *puVar1;
  ExynosCamera3Parameters EVar2;
  
  if ((*(int *)(*(int *)(this + 0x80b0) + 0x388) == param_1) &&
     (*(int *)(*(int *)(this + 0x80b0) + 0x38c) == param_2)) {
    EVar2 = (ExynosCamera3Parameters)0x1;
  }
  else {
    EVar2 = (ExynosCamera3Parameters)0x0;
  }
  puVar1 = &DAT_000a519c;
  if (EVar2 != (ExynosCamera3Parameters)0x0) {
    puVar1 = &DAT_000a5198;
  }
  __android_log_print(3,DAT_000a51a4 + 0xa5188,
                      "[CAM_ID(%d)][%s]-DEBUG(%s):highResolutionCallSize:%s",
                      *(undefined4 *)(this + 0x1c),this + 0x20,DAT_000a51a0 + 0xa517e,puVar1);
  this[0x7ff1] = EVar2;
  return EVar2;
}


