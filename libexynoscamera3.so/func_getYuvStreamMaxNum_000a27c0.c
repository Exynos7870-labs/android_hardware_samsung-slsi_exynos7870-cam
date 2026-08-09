/* Function: getYuvStreamMaxNum   @   000a27c0 */
/* Signature: undefined __thiscall getYuvStreamMaxNum(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getYuvStreamMaxNum() */

uint __thiscall android::ExynosCamera3Parameters::getYuvStreamMaxNum(ExynosCamera3Parameters *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x80b0) == 0) {
    __android_log_print(6,DAT_000a283c + 0xa2816,"[CAM_ID(%d)][%s]-ERR(%s[%d]):m_staticInfo is NULL"
                        ,*(undefined4 *)(this + 0x1c),this + 0x20,"getYuvStreamMaxNum",0x239e);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = *(uint *)(*(int *)(this + 0x80b0) + 0x1bc);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000a2834 + 0xa27f0,DAT_000a2838 + 0xa27f2,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"getYuvStreamMaxNum",0x23a6,uVar1
                         );
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}


