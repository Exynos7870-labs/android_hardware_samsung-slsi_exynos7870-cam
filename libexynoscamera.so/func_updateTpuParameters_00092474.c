/* Function: updateTpuParameters   @   00092474 */
/* Signature: undefined __thiscall updateTpuParameters(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::updateTpuParameters() */

undefined4 __thiscall
android::ExynosCamera1Parameters::updateTpuParameters(ExynosCamera1Parameters *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_00092524 + 0x924a0;
  __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-%s(%d) video stabilization old(%d) new(%d)",
                      *(undefined4 *)(this + 0x88),this + 0x90,"updateTpuParameters",0x4f3,
                      this[0x8076],this[0x841b]);
  this[0x8076] = this[0x841b];
  uVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  setMetaBypassDis((camera2_shot_ext *)(this + 0x1a8),uVar1 ^ 1);
  __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-%s(%d) 3DNR old(%d) new(%d)",
                      *(undefined4 *)(this + 0x88),this + 0x90,"updateTpuParameters",0x4fd,
                      this[0x807a],this[0x841c]);
  this[0x807a] = this[0x841c];
  setMetaBypassDnr((camera2_shot_ext *)(this + 0x1a8),(byte)this[0x841c] ^ 1);
  return 1;
}


