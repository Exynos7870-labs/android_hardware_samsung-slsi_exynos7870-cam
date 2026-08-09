/* Function: m_convertingStreamToShotExt   @   0008e188 */
/* Signature: undefined __thiscall m_convertingStreamToShotExt(ExynosCamera * this, ExynosCameraBuffer * param_1, camera2_node_output * param_2) */

/* android::ExynosCamera::m_convertingStreamToShotExt(android::ExynosCameraBuffer*,
   camera2_node_output*) */

undefined4 __thiscall
android::ExynosCamera::m_convertingStreamToShotExt
          (ExynosCamera *this,ExynosCameraBuffer *param_1,camera2_node_output *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 0x44);
  uVar2 = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x30);
  __aeabi_memclr(*(undefined4 *)(param_1 + *(int *)(param_1 + 4) * 4 + 0x44),0x7df0);
  *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 0x44) + 0x29a0) = uVar2;
  return 0;
}


