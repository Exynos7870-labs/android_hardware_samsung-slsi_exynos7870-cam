/* Function: m_checkNodeGroupInfo   @   0006b4f2 */
/* Signature: undefined __thiscall m_checkNodeGroupInfo(ExynosCameraMCPipe * this, int param_1, camera2_node * param_2, camera2_node * param_3) */

/* virtual thunk to android::ExynosCameraMCPipe::m_checkNodeGroupInfo(int, camera2_node*,
   camera2_node*) */

void __thiscall
android::ExynosCameraMCPipe::m_checkNodeGroupInfo
          (ExynosCameraMCPipe *this,int param_1,camera2_node *param_2,camera2_node *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0006b526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0x130)) + 0x128))
            (this + *(int *)(*(int *)this + -0x130),
             *(int *)(this + *(int *)(*(int *)this + -0x130) + 0x1650) + param_1 * 0x100 + 200);
  return;
}


