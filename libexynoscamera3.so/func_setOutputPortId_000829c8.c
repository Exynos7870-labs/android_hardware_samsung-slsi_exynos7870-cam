/* Function: setOutputPortId   @   000829c8 */
/* Signature: undefined __thiscall setOutputPortId(ExynosCamera3Stream * this, int param_1) */

/* android::ExynosCamera3Stream::setOutputPortId(int) */

undefined4 __thiscall
android::ExynosCamera3Stream::setOutputPortId(ExynosCamera3Stream *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_000829f8 + 0x829ec,DAT_000829fc + 0x829e6,"setOutputPortId",0xb5,
                        param_1);
    return 0xffffffea;
  }
  *(int *)(this + 0x18) = param_1;
  return 0;
}


