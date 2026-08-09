/* Function: setSetfileYuvRange   @   000a94b4 */
/* Signature: undefined __thiscall setSetfileYuvRange(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::setSetfileYuvRange() */

void __thiscall android::ExynosCamera3Parameters::setSetfileYuvRange(ExynosCamera3Parameters *this)

{
  m_getSetfileYuvRange(this,false,(int *)(this + 0x8398),(int *)(this + 0x839c));
  m_getSetfileYuvRange(this,true,(int *)(this + 0x83a0),(int *)(this + 0x83a4));
  __android_log_print(3,DAT_000a952c + 0xa950e,DAT_000a9530 + 0xa9510,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"setSetfileYuvRange",0x197f,*(undefined4 *)(this + 0x1c),
                      *(undefined4 *)(this + 0x8398),*(undefined4 *)(this + 0x839c),
                      *(undefined4 *)(this + 0x83a0),*(undefined4 *)(this + 0x83a4));
  return;
}


