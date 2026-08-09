/* Function: getFdMeta   @   00097b54 */
/* Signature: undefined __thiscall getFdMeta(ExynosCamera1Parameters * this, bool param_1, void * param_2) */

/* android::ExynosCamera1Parameters::getFdMeta(bool, void*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getFdMeta
          (ExynosCamera1Parameters *this,bool param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    __android_log_print(6,DAT_00097b8c + 0x97b7c,DAT_00097b90 + 0x97b7e,*(undefined4 *)(this + 0x88)
                        ,this + 0x90);
    return 0xffffffea;
  }
  if (param_1) {
    *(undefined4 *)((int)param_2 + 1000) = 1;
    *(undefined4 *)((int)param_2 + 0x100) = 1;
  }
  return 0;
}


