/* Function: m_qBuf   @   00056f6c */
/* Signature: undefined __thiscall m_qBuf(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::m_qBuf(android::ExynosCameraBuffer*, int) */

void __thiscall
android::ExynosCameraNode::m_qBuf(ExynosCameraNode *this,ExynosCameraBuffer *param_1,int param_2)

{
  undefined4 *puVar1;
  ExynosCameraBuffer *pEVar2;
  ExynosCameraBuffer *pEVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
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
  undefined4 local_208;
  undefined1 auStack_200 [4];
  undefined4 local_1fc [119];
  int local_20;
  
  local_20 = **(int **)(DAT_00057174 + 0x56f82);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x34c));
  iVar4 = *(int *)(this + *(int *)param_1 * 0x74 + 0x350);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34c));
  if (iVar4 == -1) {
    uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    auStack_234[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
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
    local_208 = auStack_234[0];
    __aeabi_memclr8(auStack_200,0x1e0);
    local_244 = *(undefined4 *)(this + 0x2f4);
    local_218 = *(int *)(this + 0x2f8);
    uVar6 = *(undefined4 *)param_1;
    uStack_210 = (uint)(byte)this[0x2dc];
    local_248 = uVar6;
    local_214 = auStack_200;
    if (uStack_210 != 0) {
      pEVar3 = param_1 + 0x48;
      iVar5 = 0;
      iVar4 = 0;
      do {
        if (local_218 == 4) {
          pEVar2 = param_1 + iVar5 * 4 + 0xc;
        }
        else {
          pEVar2 = pEVar3;
          if (local_218 != 2) {
            uVar6 = *(undefined4 *)(this + 0x214);
            iVar4 = DAT_00057188 + 0x5710a;
            iVar5 = DAT_0005718c + 0x5710e;
            goto LAB_00057126;
          }
        }
        iVar5 = iVar5 + 1;
        *(undefined4 *)((int)local_1fc + iVar4 + 4) = *(undefined4 *)pEVar2;
        pEVar2 = pEVar3 + -0x28;
        pEVar3 = pEVar3 + 4;
        *(undefined4 *)((int)local_1fc + iVar4) = *(undefined4 *)pEVar2;
        iVar4 = iVar4 + 0x3c;
      } while (iVar5 < (int)uStack_210);
    }
    if (local_218 == 4) {
      iVar4 = param_2 * 4 + 0xc;
    }
    else {
      if (local_218 != 2) {
        uVar6 = *(undefined4 *)(this + 0x214);
        iVar4 = DAT_00057190 + 0x57126;
        iVar5 = DAT_00057194 + 0x57128;
LAB_00057126:
        __android_log_print(6,iVar4,iVar5,uVar6,this + 0x12,"m_qBuf",local_218);
        goto LAB_00057158;
      }
      iVar4 = param_2 * 4 + 0x48;
    }
    auStack_234[uStack_210 * 0xf] = *(undefined4 *)(param_1 + iVar4);
    uStack_23c = 0x8000;
    local_208 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(this + 0xc) = 2;
    if (*(int *)(this + 0x11d4) == 999) {
      iVar4 = *(int *)(this + 0x11dc);
      puVar1 = operator_new(0xc);
      *puVar1 = uVar6;
      puVar1[2] = iVar4;
      puVar1[1] = *(undefined4 *)(iVar4 + 4);
      *(undefined4 **)(*(int *)(iVar4 + 4) + 8) = puVar1;
      *(undefined4 **)(iVar4 + 4) = puVar1;
    }
    else {
      iVar4 = exynos_v4l2_qbuf(*(undefined4 *)(this + 0x21c),&local_248);
      if (iVar4 < 0) {
        __android_log_print(6,DAT_00057198 + 0x57154,DAT_0005719c + 0x57156,
                            *(undefined4 *)(this + 0x214),this + 0x12,"m_qBuf",
                            *(undefined4 *)(this + 0x21c),*(undefined4 *)param_1,iVar4);
        goto LAB_00057158;
      }
    }
    *(undefined4 *)(param_1 + 0x70) = local_208;
    *(undefined4 *)(this + 0xc) = 3;
    m_putBufferQ(this,param_1,(int *)param_1);
  }
  else {
    __android_log_print(6,DAT_00057180 + 0x56fbe,DAT_00057184 + 0x56fc0,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_qBuf",*(undefined4 *)param_1);
    m_printBufferQ(this);
  }
LAB_00057158:
  iVar4 = **(int **)(DAT_000571a0 + 0x57160) - local_20;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


