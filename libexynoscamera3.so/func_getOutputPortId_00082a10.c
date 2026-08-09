/* Function: getOutputPortId   @   00082a10 */
/* Signature: undefined __thiscall getOutputPortId(ExynosCamera3Stream * this, int * param_1) */

/* android::ExynosCamera3Stream::getOutputPortId(int*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getOutputPortId(ExynosCamera3Stream *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00082a44 + 0x82a36,DAT_00082a48 + 0x82a30,DAT_00082a4c + 0x82a38,0xc4,
                        iVar1);
    return 0xffffffea;
  }
  *param_1 = iVar1;
  return 0;
}


