/* Function: updateTpuParameters   @   000a3c2c */
/* Signature: undefined __thiscall updateTpuParameters(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::updateTpuParameters() */

undefined4 __thiscall
android::ExynosCamera3Parameters::updateTpuParameters(ExynosCamera3Parameters *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_000a3cd8 + 0xa3c5a;
  __android_log_print(3,iVar2,DAT_000a3cdc + 0xa3c68,*(undefined4 *)(this + 0x1c),this + 0x20,
                      "updateTpuParameters",0x49b,this[0x7fee],this[0x8393]);
  this[0x7fee] = this[0x8393];
  uVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  setMetaBypassDis((camera2_shot_ext *)(this + 0x120),uVar1 ^ 1);
  __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):3DNR old(%d) new(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"updateTpuParameters",0x4a5,
                      this[0x7ff2],this[0x8394]);
  this[0x7ff2] = this[0x8394];
  setMetaBypassDnr((camera2_shot_ext *)(this + 0x120),(byte)this[0x8394] ^ 1);
  return 1;
}


