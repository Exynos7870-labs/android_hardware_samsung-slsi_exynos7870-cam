/* Function: m_setIntelligentMode   @   000c40bc */
/* Signature: undefined __thiscall m_setIntelligentMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setIntelligentMode(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_setIntelligentMode(ExynosCamera1Parameters *this,int param_1)

{
  undefined4 uVar1;
  ExynosCamera1Parameters EVar2;
  
  *(int *)(this + 0x8060) = param_1;
  if (param_1 < 2) {
    if (this[0x8064] == (ExynosCamera1Parameters)0x0) {
      uVar1 = 0;
      EVar2 = (ExynosCamera1Parameters)0x0;
      goto LAB_000c4132;
    }
    __android_log_print(6,DAT_000c4154 + 0xc4122,DAT_000c4158 + 0xc4124,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_setIntelligentMode",0x5c8);
  }
  else if (*(char *)(*(int *)(this + 0x8138) + 0x160) == '\0') {
    __android_log_print(6,DAT_000c4160 + 0xc40f4,DAT_000c4164 + 0xc40ee,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,DAT_000c415c + 0xc40e4);
    EVar2 = (ExynosCamera1Parameters)0x0;
    uVar1 = 0xffffffea;
    goto LAB_000c4132;
  }
  EVar2 = (ExynosCamera1Parameters)0x1;
  uVar1 = 0;
LAB_000c4132:
  this[0x8064] = EVar2;
  return uVar1;
}


