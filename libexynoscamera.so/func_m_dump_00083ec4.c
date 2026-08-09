/* Function: m_dump   @   00083ec4 */
/* Signature: undefined __stdcall m_dump(char * param_1, int param_2, camera2_node_group * param_3) */

/* android::ExynosCameraNodeGroup::m_dump(char const*, int, camera2_node_group*) */

void android::ExynosCameraNodeGroup::m_dump(char *param_1,int param_2,camera2_node_group *param_3)

{
  int iVar1;
  int iVar2;
  
  __android_log_print(3,"ExynosCameraUtilsModule",DAT_00083f8c + 0x83f0e,param_2,param_1,"m_dump",
                      0x1d1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                      *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                      *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                      *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24),
                      *(undefined4 *)(param_3 + 4),*(undefined4 *)param_3);
  iVar1 = 0;
  iVar2 = 0;
  do {
    __android_log_print(3,"ExynosCameraUtilsModule",DAT_00083fa8 + 0x83f68,param_2,param_1,"m_dump",
                        0x1e1,iVar2,*(undefined4 *)(param_3 + iVar1 + 0x30),
                        *(undefined4 *)(param_3 + iVar1 + 0x34),
                        *(undefined4 *)(param_3 + iVar1 + 0x38),
                        *(undefined4 *)(param_3 + iVar1 + 0x3c),
                        *(undefined4 *)(param_3 + iVar1 + 0x40),
                        *(undefined4 *)(param_3 + iVar1 + 0x44),
                        *(undefined4 *)(param_3 + iVar1 + 0x48),
                        *(undefined4 *)(param_3 + iVar1 + 0x4c),
                        *(undefined4 *)(param_3 + iVar1 + 0x2c),
                        *(undefined4 *)(param_3 + iVar1 + 0x28));
    iVar1 = iVar1 + 0x28;
    iVar2 = iVar2 + 1;
  } while (iVar1 != 200);
  return;
}


