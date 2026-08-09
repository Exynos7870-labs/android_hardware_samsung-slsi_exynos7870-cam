/* Function: duplicateCtrlMetadata   @   000c6b50 */
/* Signature: undefined __thiscall duplicateCtrlMetadata(ExynosCamera1Parameters * this, void * param_1) */

/* android::ExynosCamera1Parameters::duplicateCtrlMetadata(void*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::duplicateCtrlMetadata(ExynosCamera1Parameters *this,void *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (void *)0x0) {
    __android_log_print(6,DAT_000c6ba4 + 0xc6b98,"[CAM_ID(%d)][%s]-ERR: buf is NULL",
                        *(undefined4 *)(this + 0x88),this + 0x90);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy((int)param_1 + 0x1a0,this + 0x348,0x2590);
    *(undefined4 *)((int)param_1 + 0x4af8) = *(undefined4 *)(this + 0x4ca0);
    *(undefined4 *)((int)param_1 + 0x4aec) = *(undefined4 *)(this + 0x4c94);
    uVar1 = 0;
  }
  return uVar1;
}


