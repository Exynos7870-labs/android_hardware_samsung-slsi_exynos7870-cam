/* Function: getYuvBufferCount   @   000ac0fc */
/* Signature: undefined __thiscall getYuvBufferCount(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::getYuvBufferCount(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getYuvBufferCount(ExynosCamera3Parameters *this,int param_1)

{
  if ((-1 < param_1) && (param_1 <= *(int *)(*(int *)(this + 0x80b0) + 0x1bc))) {
    return *(undefined4 *)(this + param_1 * 4 + 0x83e0);
  }
  __android_log_print(6,DAT_000ac154 + 0xac12c,"[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid index %d",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"getYuvBufferCount",0x23c0,param_1);
  return 0;
}


