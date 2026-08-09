/* Function: checkCallbackFormat   @   000a36e0 */
/* Signature: undefined __thiscall checkCallbackFormat(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::checkCallbackFormat(int) */

void __thiscall
android::ExynosCamera3Parameters::checkCallbackFormat(ExynosCamera3Parameters *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000a37ac + 0xa36f2);
  if (param_1 < 0) {
    __android_log_print(6,DAT_000a37cc + 0xa378c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Inavlid callback format. %x",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"checkCallbackFormat",0x3c5,param_1
                       );
  }
  else {
    iVar1 = HAL_PIXEL_FORMAT_2_V4L2_PIX(param_1);
    iVar2 = *(int *)(this + 0x7f50);
    iVar3 = 0;
    if (iVar2 != iVar1) {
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
      __android_log_print(4,DAT_000a37c4 + 0xa3766,DAT_000a37c8 + 0xa3764,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"checkCallbackFormat",0x3d2,
                          &local_24,&local_2c);
      *(int *)(this + 0x7f50) = iVar1;
    }
  }
  iVar2 = **(int **)(DAT_000a380c + 0xa379a) - local_1c;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


