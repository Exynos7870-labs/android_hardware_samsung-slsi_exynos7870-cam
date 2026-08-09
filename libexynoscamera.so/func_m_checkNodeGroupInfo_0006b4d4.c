/* Function: m_checkNodeGroupInfo   @   0006b4d4 */
/* Signature: undefined __stdcall m_checkNodeGroupInfo(int param_1, camera2_node * param_2, camera2_node * param_3) */

/* android::ExynosCameraMCPipe::m_checkNodeGroupInfo(int, camera2_node*, camera2_node*) */

void android::ExynosCameraMCPipe::m_checkNodeGroupInfo
               (int param_1,camera2_node *param_2,camera2_node *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0006b4f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x128))
            (param_1,*(int *)(param_1 + 0x1650) + (int)param_2 * 0x100 + 200);
  return;
}


