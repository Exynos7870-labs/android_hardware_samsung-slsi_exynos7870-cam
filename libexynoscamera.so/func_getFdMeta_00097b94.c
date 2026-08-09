/* Function: getFdMeta   @   00097b94 */
/* Signature: undefined __thiscall getFdMeta(ExynosCamera1Parameters * this, bool param_1, void * param_2) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getFdMeta(bool, void*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getFdMeta
          (ExynosCamera1Parameters *this,bool param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    __android_log_print(6,DAT_00097bcc + 0x97bbe,DAT_00097bd0 + 0x97bc0,*(undefined4 *)(this + 0x80)
                        ,this + 0x88);
    return 0xffffffea;
  }
  if (param_1) {
    *(undefined4 *)((int)param_2 + 1000) = 1;
    *(undefined4 *)((int)param_2 + 0x100) = 1;
  }
  return 0;
}


