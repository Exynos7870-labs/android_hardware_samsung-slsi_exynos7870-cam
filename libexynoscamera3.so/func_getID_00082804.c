/* Function: getID   @   00082804 */
/* Signature: undefined __thiscall getID(ExynosCamera3Stream * this, int * param_1) */

/* android::ExynosCamera3Stream::getID(int*) */

undefined4 __thiscall android::ExynosCamera3Stream::getID(ExynosCamera3Stream *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00082834 + 0x82828,"ERR(%s[%d]):getStreamID invalid value(%d)","getID"
                        ,0x72,iVar1);
    return 0xffffffda;
  }
  *param_1 = iVar1;
  return 0;
}


