/* Function: setYuvBufferCount   @   000ac08c */
/* Signature: undefined __thiscall setYuvBufferCount(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::setYuvBufferCount(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setYuvBufferCount
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  if ((((uint)param_1 < 0x21) && (-1 < param_2)) &&
     (param_2 <= *(int *)(*(int *)(this + 0x80b0) + 0x1bc))) {
    *(int *)(this + param_2 * 4 + 0x83e0) = param_1;
    return 0;
  }
  __android_log_print(6,DAT_000ac0f4 + 0xac0c6,DAT_000ac0f8 + 0xac0c8,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"setYuvBufferCount",0x23b2,param_1,param_2);
  return 0xffffffea;
}


