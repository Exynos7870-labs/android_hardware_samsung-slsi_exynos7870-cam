/* Function: create   @   000a652c */
/* Signature: undefined __stdcall create(bool param_1) */

/* android::ExynosCameraFrameFactoryVision::create(bool) */

undefined4 android::ExynosCameraFrameFactoryVision::create(bool param_1)

{
  int *piVar1;
  ExynosCameraPipeFlite *this;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)(uint)param_1;
  piVar4 = piVar1 + 2;
  __android_log_print(4,DAT_000a6620 + 0xa6548,DAT_000a6624 + 0xa654e,piVar1[1],piVar4,"create",0x25
                     );
  (**(code **)(*piVar1 + 0xf0))(piVar1);
  this = operator_new(0x1158);
  uVar3 = 0;
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 8),piVar1[1],(ExynosCameraParameters *)piVar1[0x15722],
             false,piVar1 + 0x5c);
  iVar2 = *(int *)(DAT_000a6628 + 0xa658c);
  *(int *)(this + 8) = iVar2 + 0x184;
  *(int *)this = iVar2 + 0xc;
  ExynosCameraPipeFlite::m_init(this);
  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1[0x42] = (int)(this + iVar2);
  (**(code **)(*(int *)(this + iVar2) + 0x80))(this + iVar2,0);
  (**(code **)(*(int *)piVar1[0x42] + 0x90))((int *)piVar1[0x42],"PIPE_FLITE");
  iVar2 = (**(code **)(*(int *)piVar1[0x42] + 8))((int *)piVar1[0x42],0);
  if (iVar2 < 0) {
    __android_log_print(6,DAT_000a6668 + 0xa660a,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE create fail, ret(%d)",piVar1[1],piVar4,
                        "create",0x33,iVar2);
    uVar3 = 0xffffffda;
  }
  else {
    (**(code **)(*piVar1 + 0xd4))(piVar1,1);
    __android_log_print(3,DAT_000a6638 + 0xa65ea,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",
                        piVar1[1],piVar4,"create",0);
  }
  return uVar3;
}


