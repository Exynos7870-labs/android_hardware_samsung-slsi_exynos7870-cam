/* Function: m_checkNodeGroupInfo   @   0006f9c8 */
/* Signature: undefined __thiscall m_checkNodeGroupInfo(ExynosCameraPipe * this, char * param_1, camera2_node * param_2, camera2_node * param_3) */

/* android::ExynosCameraPipe::m_checkNodeGroupInfo(char*, camera2_node*, camera2_node*) */

undefined4 __thiscall
android::ExynosCameraPipe::m_checkNodeGroupInfo
          (ExynosCameraPipe *this,char *param_1,camera2_node *param_2,camera2_node *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  camera2_node *pcVar4;
  camera2_node *pcVar5;
  bool bVar6;
  
  if ((param_2 == (camera2_node *)0x0) || (param_3 == (camera2_node *)0x0)) {
    __android_log_print(6,DAT_0006fae4 + 0x6fa26,DAT_0006fae8 + 0x6fa1e,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fae0 + 0x6fa1a,0x6fa,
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
        __android_log_print(3,DAT_0006fad8 + 0x6fab2,DAT_0006fadc + 0x6fa8e,
                            *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fad4 + 0x6faa8,0x70f,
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


