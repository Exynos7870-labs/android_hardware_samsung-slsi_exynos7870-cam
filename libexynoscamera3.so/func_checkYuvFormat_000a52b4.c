/* Function: checkYuvFormat   @   000a52b4 */
/* Signature: undefined __thiscall checkYuvFormat(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkYuvFormat(int, int) */

void __thiscall
android::ExynosCamera3Parameters::checkYuvFormat
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000a535c + 0xa52c4);
  iVar1 = HAL_PIXEL_FORMAT_2_V4L2_PIX(param_1);
  iVar2 = *(int *)(this + param_2 * 4 + 0x7f6c);
  if (iVar1 != iVar2) {
    iVar3 = 0;
    local_24 = 0;
    local_2c = 0;
    do {
      *(char *)((int)&local_24 + iVar3) = (char)iVar2;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 >> 8;
    } while (iVar3 != 4);
    iVar3 = 0;
    local_20 = 0;
    iVar2 = iVar1;
    do {
      *(char *)((int)&local_2c + iVar3) = (char)iVar2;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 >> 8;
    } while (iVar3 != 4);
    local_28 = 0;
    __android_log_print(4,DAT_000a5370 + 0xa533c,DAT_000a5374 + 0xa5338,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"checkYuvFormat",0x757,&local_24,&local_2c,param_2);
    *(int *)(this + param_2 * 4 + 0x7f6c) = iVar1;
  }
  iVar2 = **(int **)(DAT_000a5378 + 0xa534a) - local_1c;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


