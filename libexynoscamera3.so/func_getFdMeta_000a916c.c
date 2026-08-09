/* Function: getFdMeta   @   000a916c */
/* Signature: undefined __thiscall getFdMeta(ExynosCamera3Parameters * this, bool param_1, void * param_2) */

/* android::ExynosCamera3Parameters::getFdMeta(bool, void*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getFdMeta
          (ExynosCamera3Parameters *this,bool param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    __android_log_print(6,DAT_000a91b8 + 0xa91a0,DAT_000a91bc + 0xa919e,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"getFdMeta",0x17ef);
    return 0xffffffea;
  }
  if (param_1) {
    *(undefined4 *)((int)param_2 + 1000) = 1;
    *(undefined4 *)((int)param_2 + 0x100) = 1;
  }
  return 0;
}


