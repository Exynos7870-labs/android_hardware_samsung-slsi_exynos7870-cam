/* Function: getNodeGroupInfo   @   000446d4 */
/* Signature: undefined __thiscall getNodeGroupInfo(ExynosCameraFrame * this, camera2_node_group * param_1, int param_2) */

/* android::ExynosCameraFrame::getNodeGroupInfo(camera2_node_group*, int) */

undefined4 __thiscall
android::ExynosCameraFrame::getNodeGroupInfo
          (ExynosCameraFrame *this,camera2_node_group *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (camera2_node_group *)0x0) {
    iVar1 = DAT_00044744 + 0x446fa;
    uVar3 = 0x4a0;
    iVar2 = DAT_00044748 + 0x446fe;
  }
  else {
    if (param_2 < 5) {
      __aeabi_memcpy(param_1,this + param_2 * 0xf0 + 0x7e28,0xf0);
      return 0;
    }
    uVar3 = 0x4a5;
    iVar1 = DAT_00044728 + 0x446ec;
    iVar2 = DAT_0004472c + 0x446ee;
  }
  __android_log_print(6,iVar1,iVar2,"getNodeGroupInfo",uVar3);
  return 0xffffffea;
}


