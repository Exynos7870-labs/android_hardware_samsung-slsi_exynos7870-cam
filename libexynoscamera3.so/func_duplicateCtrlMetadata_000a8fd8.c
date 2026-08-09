/* Function: duplicateCtrlMetadata   @   000a8fd8 */
/* Signature: undefined __thiscall duplicateCtrlMetadata(ExynosCamera3Parameters * this, void * param_1) */

/* android::ExynosCamera3Parameters::duplicateCtrlMetadata(void*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::duplicateCtrlMetadata(ExynosCamera3Parameters *this,void *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (void *)0x0) {
    __android_log_print(6,DAT_000a9044 + 0xa901c,DAT_000a9048 + 0xa901e,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"duplicateCtrlMetadata",0x1763);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy((int)param_1 + 0x1a0,this + 0x2c0,0x2590);
    *(undefined4 *)((int)param_1 + 0x4aec) = *(undefined4 *)(this + 0x4c0c);
    uVar1 = 0;
  }
  return uVar1;
}


