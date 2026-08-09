/* Function: storeNodeGroupInfo   @   0004474c */
/* Signature: undefined __thiscall storeNodeGroupInfo(ExynosCameraFrame * this, camera2_node_group * param_1, int param_2) */

/* android::ExynosCameraFrame::storeNodeGroupInfo(camera2_node_group*, int) */

undefined4 __thiscall
android::ExynosCameraFrame::storeNodeGroupInfo
          (ExynosCameraFrame *this,camera2_node_group *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (camera2_node_group *)0x0) {
    iVar1 = DAT_000447b8 + 0x44772;
    uVar3 = 0x4b1;
    iVar2 = DAT_000447bc + 0x44776;
  }
  else {
    if (param_2 < 5) {
      __aeabi_memcpy(this + param_2 * 0xf0 + 0x7e28,param_1,0xf0);
      return 0;
    }
    uVar3 = 0x4b6;
    iVar1 = DAT_0004479c + 0x44764;
    iVar2 = DAT_000447a0 + 0x44766;
  }
  __android_log_print(6,iVar1,iVar2,"storeNodeGroupInfo",uVar3);
  return 0xffffffea;
}


