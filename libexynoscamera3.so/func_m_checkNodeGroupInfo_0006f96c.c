/* Function: m_checkNodeGroupInfo   @   0006f96c */
/* Signature: undefined __thiscall m_checkNodeGroupInfo(ExynosCameraPipe * this, int param_1, camera2_node * param_2, camera2_node * param_3) */

/* android::ExynosCameraPipe::m_checkNodeGroupInfo(int, camera2_node*, camera2_node*) */

undefined4 __thiscall
android::ExynosCameraPipe::m_checkNodeGroupInfo
          (ExynosCameraPipe *this,int param_1,camera2_node *param_2,camera2_node *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  camera2_node *pcVar4;
  camera2_node *pcVar5;
  bool bVar6;
  
  if ((param_2 == (camera2_node *)0x0) || (param_3 == (camera2_node *)0x0)) {
    __android_log_print(6,DAT_0006fa88 + 0x6f9ca,DAT_0006fa8c + 0x6f9c2,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fa84 + 0x6f9be,0x720,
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
        __android_log_print(3,DAT_0006fa7c + 0x6fa56,DAT_0006fa80 + 0x6fa32,
                            *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fa78 + 0x6fa4c,0x735,
                            param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                            *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                            *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                            *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                            *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                            *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                            *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                            *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24));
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


