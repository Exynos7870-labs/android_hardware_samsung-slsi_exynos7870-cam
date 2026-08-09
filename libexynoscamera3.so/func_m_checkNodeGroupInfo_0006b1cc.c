/* Function: m_checkNodeGroupInfo   @   0006b1cc */
/* Signature: undefined __thiscall m_checkNodeGroupInfo(ExynosCameraMCPipe * this, char * param_1, int param_2, camera2_node * param_3, camera2_node * param_4) */

/* android::ExynosCameraMCPipe::m_checkNodeGroupInfo(char*, int, camera2_node*, camera2_node*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_checkNodeGroupInfo
          (ExynosCameraMCPipe *this,char *param_1,int param_2,camera2_node *param_3,
          camera2_node *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  camera2_node *pcVar4;
  camera2_node *pcVar5;
  bool bVar6;
  
  if (param_3 == (camera2_node *)0x0 || param_4 == (camera2_node *)0x0) {
    __android_log_print(6,DAT_0006b310 + 0x6b2f4,DAT_0006b314 + 0x6b2d2,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006b30c + 0x6b2ea,0xded,
                        param_3,param_4);
    uVar3 = 0xffffffda;
  }
  else {
    iVar1 = 0;
    do {
      pcVar4 = param_3 + iVar1 * 4;
      pcVar5 = *(camera2_node **)(param_4 + iVar1 * 4 + 8);
      bVar6 = *(camera2_node **)(pcVar4 + 8) != pcVar5;
      if (!bVar6) {
        pcVar5 = *(camera2_node **)(param_4 + iVar1 * 4 + 0x18);
        pcVar4 = *(camera2_node **)(pcVar4 + 0x18);
      }
      if (bVar6 || pcVar4 != pcVar5) {
        __android_log_print(3,DAT_0006b304 + 0x6b26a,DAT_0006b308 + 0x6b26e,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006b300 + 0x6b29e,
                            0xdfe,param_1,param_2,*(undefined4 *)(param_3 + 8),
                            *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                            *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                            *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                            *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_4 + 8),
                            *(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x10),
                            *(undefined4 *)(param_4 + 0x14),*(undefined4 *)(param_4 + 0x18),
                            *(undefined4 *)(param_4 + 0x1c),*(undefined4 *)(param_4 + 0x20),
                            *(undefined4 *)(param_4 + 0x24));
        break;
      }
      bVar6 = iVar1 < 3;
      iVar1 = iVar1 + 1;
    } while (bVar6);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 4;
      *(undefined4 *)(param_3 + iVar1 + 8) = *(undefined4 *)(param_4 + iVar1 + 8);
      *(undefined4 *)(param_3 + iVar1 + 0x18) = *(undefined4 *)(param_4 + iVar1 + 0x18);
      iVar1 = iVar2;
    } while (iVar2 != 0x10);
    uVar3 = 0;
  }
  return uVar3;
}


