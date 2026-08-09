/* Function: setDeviceOrientation   @   000a9338 */
/* Signature: undefined __thiscall setDeviceOrientation(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::setDeviceOrientation(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setDeviceOrientation(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 < 0) ||
     (iVar2 = (int)((longlong)param_1 * -0x49f49f49 + ((ulonglong)(uint)param_1 << 0x20) >> 0x20),
     param_1 + ((iVar2 >> 6) - (iVar2 >> 0x1f)) * -0x5a != 0)) {
    __android_log_print(6,DAT_000a93e0 + 0xa93be,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid orientation (%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"setDeviceOrientation",0x1945,
                        param_1);
    uVar1 = 0;
  }
  else {
    uVar3 = param_1 + 0x5a;
    iVar2 = (int)((longlong)(int)uVar3 * -0x49f49f49 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    *(int *)(this + 0x80a0) = param_1;
    __android_log_print(3,DAT_000a941c + 0xa939c,DAT_000a9420 + 0xa939e,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"setDeviceOrientation",0x1955,param_1,0x5a,
                        uVar3 + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * -0x168);
    uVar1 = 1;
  }
  return uVar1;
}


