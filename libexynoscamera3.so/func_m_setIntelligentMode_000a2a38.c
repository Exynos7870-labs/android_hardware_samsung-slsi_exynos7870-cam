/* Function: m_setIntelligentMode   @   000a2a38 */
/* Signature: undefined __thiscall m_setIntelligentMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setIntelligentMode(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_setIntelligentMode(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  ExynosCamera3Parameters EVar2;
  
  *(int *)(this + 0x7fd8) = param_1;
  if (param_1 < 2) {
    if (this[0x7fdc] == (ExynosCamera3Parameters)0x0) {
      uVar1 = 0;
      EVar2 = (ExynosCamera3Parameters)0x0;
      goto LAB_000a2ab6;
    }
    __android_log_print(6,DAT_000a2ad8 + 0xa2aa6,DAT_000a2adc + 0xa2aa8,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_setIntelligentMode",0x12f);
  }
  else if (*(char *)(*(int *)(this + 0x80b0) + 0xd0) == '\0') {
    __android_log_print(6,DAT_000a2ae4 + 0xa2a7a,DAT_000a2ae8 + 0xa2a76,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_setIntelligentMode",299,DAT_000a2ae0 + 0xa2a66);
    EVar2 = (ExynosCamera3Parameters)0x0;
    uVar1 = 0xffffffea;
    goto LAB_000a2ab6;
  }
  EVar2 = (ExynosCamera3Parameters)0x1;
  uVar1 = 0;
LAB_000a2ab6:
  this[0x7fdc] = EVar2;
  return uVar1;
}


