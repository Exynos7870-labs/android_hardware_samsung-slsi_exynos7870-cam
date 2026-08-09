/* Function: setDeviceOrientation   @   00097d2c */
/* Signature: undefined __thiscall setDeviceOrientation(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::setDeviceOrientation(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setDeviceOrientation(ExynosCamera1Parameters *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 < 0) ||
     (iVar2 = (int)((longlong)param_1 * -0x49f49f49 + ((ulonglong)(uint)param_1 << 0x20) >> 0x20),
     param_1 + ((iVar2 >> 6) - (iVar2 >> 0x1f)) * -0x5a != 0)) {
    __android_log_print(6,DAT_00097dd8 + 0x97db6,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid orientation (%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"setDeviceOrientation",0x1422,
                        param_1);
    uVar1 = 0;
  }
  else {
    uVar3 = param_1 + 0x5a;
    iVar2 = (int)((longlong)(int)uVar3 * -0x49f49f49 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    *(int *)(this + 0x8128) = param_1;
    __android_log_print(3,DAT_00097e14 + 0x97d92,DAT_00097e18 + 0x97d94,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"setDeviceOrientation",0x1433,param_1,0x5a,
                        uVar3 + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * -0x168);
    uVar1 = 1;
  }
  return uVar1;
}


