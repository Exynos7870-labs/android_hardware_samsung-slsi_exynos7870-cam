/* Function: getNodeGroupInfo   @   0004c314 */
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
    iVar1 = DAT_0004c384 + 0x4c33a;
    uVar3 = 0x4a0;
    iVar2 = DAT_0004c388 + 0x4c33e;
  }
  else {
    if (param_2 < 5) {
      __aeabi_memcpy(param_1,this + param_2 * 0xf0 + 0x7e28,0xf0);
      return 0;
    }
    uVar3 = 0x4a5;
    iVar1 = DAT_0004c368 + 0x4c32c;
    iVar2 = DAT_0004c36c + 0x4c32e;
  }
  __android_log_print(6,iVar1,iVar2,"getNodeGroupInfo",uVar3);
  return 0xffffffea;
}


