/* Function: checkThumbnailSize   @   000a6288 */
/* Signature: undefined __thiscall checkThumbnailSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkThumbnailSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::checkThumbnailSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int local_1c;
  int iStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000a6350 + 0xa6298);
  local_1c = -1;
  iStack_18 = -1;
  if ((((param_2 | param_1) < 0) || (*(int *)(*(int *)(this + 0x80b0) + 0x54) < param_1)) ||
     (*(int *)(*(int *)(this + 0x80b0) + 0x58) < param_2)) {
    __android_log_print(6,DAT_000a6370 + 0xa62dc,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalide thumbnail size %dx%d",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"checkThumbnailSize",0xaf8,param_1,
                        param_2);
    uVar1 = 0xffffffea;
  }
  else {
    (**(code **)(*(int *)this + 0x174))(this,&iStack_18,&local_1c);
    if (iStack_18 != param_1 || local_1c != param_2) {
      __android_log_print(4,DAT_000a6368 + 0xa6336,DAT_000a636c + 0xa6338,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"checkThumbnailSize",0xaff,
                          iStack_18,local_1c,param_1,param_2);
      *(int *)(this + 0x7fcc) = param_1;
      *(int *)(this + 0x7fd0) = param_2;
    }
    uVar1 = 0;
  }
  if (**(int **)(DAT_000a63b0 + 0xa62ec) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


