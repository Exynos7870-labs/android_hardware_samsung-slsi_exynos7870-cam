/* Function: m_checkNodeGroupInfo   @   0006b23c */
/* Signature: undefined __thiscall m_checkNodeGroupInfo(ExynosCameraMCPipe * this, char * param_1, camera2_node * param_2, camera2_node * param_3) */

/* android::ExynosCameraMCPipe::m_checkNodeGroupInfo(char*, camera2_node*, camera2_node*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_checkNodeGroupInfo
          (ExynosCameraMCPipe *this,char *param_1,camera2_node *param_2,camera2_node *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  camera2_node *pcVar4;
  camera2_node *pcVar5;
  bool bVar6;
  
  if ((param_2 == (camera2_node *)0x0) || (param_3 == (camera2_node *)0x0)) {
    __android_log_print(6,DAT_0006b364 + 0x6b2a2,DAT_0006b368 + 0x6b280,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006b360 + 0x6b298,0xdcc,
                        param_2,param_3);
    uVar3 = 0xffffffda;
  }
  else {
    iVar1 = 0;
    do {
      pcVar4 = param_3 + iVar1 * 4;
      pcVar5 = *(camera2_node **)(param_2 + iVar1 * 4 + 8);
      bVar6 = pcVar5 != *(camera2_node **)(pcVar4 + 8);
      if (!bVar6) {
        pcVar4 = *(camera2_node **)(pcVar4 + 0x18);
        pcVar5 = *(camera2_node **)(param_2 + iVar1 * 4 + 0x18);
      }
      if (bVar6 || pcVar5 != pcVar4) {
        __android_log_print(3,DAT_0006b358 + 0x6b2f8,DAT_0006b35c + 0x6b334,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006b354 + 0x6b326,
                            0xddc,param_1,*(undefined4 *)(param_2 + 8),
                            *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                            *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                            *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
                            *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_3 + 8),
                            *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                            *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                            *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                            *(undefined4 *)(param_3 + 0x24));
        break;
      }
      bVar6 = iVar1 < 3;
      iVar1 = iVar1 + 1;
    } while (bVar6);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 4;
      *(undefined4 *)(param_2 + iVar1 + 8) = *(undefined4 *)(param_3 + iVar1 + 8);
      *(undefined4 *)(param_2 + iVar1 + 0x18) = *(undefined4 *)(param_3 + iVar1 + 0x18);
      iVar1 = iVar2;
    } while (iVar2 != 0x10);
    uVar3 = 0;
  }
  return uVar3;
}


