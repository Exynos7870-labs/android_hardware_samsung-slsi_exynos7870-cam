/* Function: prepareBuffer   @   00056b98 */
/* Signature: undefined __thiscall prepareBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::prepareBuffer(android::ExynosCameraBuffer*, int) */

void __thiscall
android::ExynosCameraNode::prepareBuffer
          (ExynosCameraNode *this,ExynosCameraBuffer *param_1,int param_2)

{
  ExynosCameraBuffer *pEVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ExynosCameraBuffer *pEVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 auStack_234 [4];
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  int local_218;
  undefined1 *local_214;
  uint uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_200 [4];
  undefined4 local_1fc [120];
  int local_1c;
  
  uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_234[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1c = **(int **)(DAT_00056d50 + 0x56bae);
  local_220 = 0;
  auStack_234[1] = 0;
  local_240 = 0;
  auStack_234[2] = uStack_23c;
  auStack_234[3] = uStack_238;
  uStack_224 = auStack_234[0];
  uStack_21c = uStack_23c;
  local_218 = uStack_238;
  local_214 = (undefined1 *)auStack_234[0];
  uStack_210 = uStack_23c;
  uStack_20c = uStack_238;
  uStack_208 = auStack_234[0];
  __aeabi_memclr8(auStack_200,0x1e0);
  local_244 = *(undefined4 *)(this + 0x2f4);
  local_218 = *(int *)(this + 0x2f8);
  uVar9 = *(undefined4 *)param_1;
  uStack_210 = (uint)(byte)this[0x2dc];
  local_248 = uVar9;
  local_214 = auStack_200;
  if (uStack_210 != 0) {
    pEVar4 = param_1 + 0x48;
    iVar6 = 0;
    iVar8 = 0;
    do {
      pEVar1 = pEVar4;
      if (local_218 != 2) {
        if (local_218 != 4) {
          uVar9 = *(undefined4 *)(this + 0x214);
          pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):invalid srcNode->memory(%d)";
          uVar3 = 900;
          iVar8 = DAT_00056d54 + 0x56c58;
          iVar6 = DAT_00056d58 + 0x56c60;
          goto LAB_00056cc4;
        }
        pEVar1 = param_1 + iVar6 * 4 + 0xc;
      }
      iVar6 = iVar6 + 1;
      *(undefined4 *)((int)local_1fc + iVar8 + 4) = *(undefined4 *)pEVar1;
      pEVar1 = pEVar4 + -0x28;
      pEVar4 = pEVar4 + 4;
      *(undefined4 *)((int)local_1fc + iVar8) = *(undefined4 *)pEVar1;
      iVar8 = iVar8 + 0x3c;
    } while (iVar6 < (int)uStack_210);
  }
  if (local_218 == 2) {
    iVar8 = param_2 * 4 + 0x48;
  }
  else {
    if (local_218 != 4) {
      uVar9 = *(undefined4 *)(this + 0x214);
      uVar3 = 0x390;
      iVar8 = DAT_00056de0 + 0x56cba;
      iVar6 = DAT_00056de4 + 0x56cc4;
      pcVar5 = (char *)(DAT_00056de8 + 0x56cc6);
LAB_00056cc4:
      __android_log_print(6,iVar6,pcVar5,uVar9,this + 0x12,iVar8,uVar3,local_218);
      goto LAB_00056d06;
    }
    iVar8 = param_2 * 4 + 0xc;
  }
  auStack_234[uStack_210 * 0xf] = *(undefined4 *)(param_1 + iVar8);
  if (*(int *)(this + 0x11d4) == 999) {
    iVar8 = *(int *)(this + 0x11dc);
    puVar2 = operator_new(0xc);
    *puVar2 = uVar9;
    puVar2[2] = iVar8;
    puVar2[1] = *(undefined4 *)(iVar8 + 4);
    *(undefined4 **)(*(int *)(iVar8 + 4) + 8) = puVar2;
    *(undefined4 **)(iVar8 + 4) = puVar2;
LAB_00056ce2:
    uVar7 = *(undefined4 *)(this + 0x214);
    pcVar5 = "[CAM_ID(%d)][%s]-INFO(%s[%d]):prepareBuffers(%d)";
    uVar10 = 0x3ab;
    iVar8 = DAT_00056da4 + 0x56cf8;
    iVar6 = DAT_00056da8 + 0x56d02;
    uVar3 = 4;
  }
  else {
    iVar8 = exynos_v4l2_prepare(*(undefined4 *)(this + 0x21c),&local_248);
    uVar9 = local_248;
    if (-1 < iVar8) goto LAB_00056ce2;
    uVar9 = *(undefined4 *)(this + 0x21c);
    uVar7 = *(undefined4 *)(this + 0x214);
    uVar10 = 0x3a6;
    iVar8 = DAT_00056d98 + 0x56d42;
    iVar6 = DAT_00056d9c + 0x56d4c;
    pcVar5 = (char *)(DAT_00056da0 + 0x56d4e);
    uVar3 = 6;
  }
  __android_log_print(uVar3,iVar6,pcVar5,uVar7,this + 0x12,iVar8,uVar10,uVar9);
LAB_00056d06:
  iVar8 = **(int **)(DAT_00056dec + 0x56d0e) - local_1c;
  if (iVar8 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


