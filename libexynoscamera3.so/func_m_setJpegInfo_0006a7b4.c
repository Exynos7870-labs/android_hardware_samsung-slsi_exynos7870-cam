/* Function: m_setJpegInfo   @   0006a7b4 */
/* Signature: undefined __thiscall m_setJpegInfo(ExynosCameraMCPipe * this, int param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraMCPipe::m_setJpegInfo(int, android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraMCPipe::m_setJpegInfo
          (ExynosCameraMCPipe *this,int param_1,ExynosCameraBuffer *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  ExynosCameraMCPipe *pEVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 local_260;
  undefined4 uStack_25c;
  int local_258;
  int local_254;
  undefined4 uStack_250;
  int iStack_24c;
  int iStack_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  int local_238;
  int local_234;
  undefined4 uStack_230;
  int iStack_22c;
  int iStack_228;
  undefined1 uStack_220;
  undefined1 local_21f;
  int local_28;
  
  uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_258 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_254 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_0006abc0 + 0x6a7cc);
  local_240 = 0;
  local_260 = 0;
  uStack_250 = uStack_25c;
  iStack_24c = local_258;
  iStack_248 = local_254;
  uStack_23c = uStack_25c;
  local_238 = local_258;
  local_234 = local_254;
  uStack_230 = uStack_25c;
  iStack_22c = local_258;
  iStack_228 = local_254;
  if (param_2 == (ExynosCameraBuffer *)0x0) {
    pEVar9 = this + *(int *)(*(int *)this + -0xc);
    uVar4 = *(undefined4 *)(pEVar9 + 0xfc0);
    uVar3 = 0xd01;
    iVar10 = 0x17;
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer is NULL. pipeId %d";
    iVar2 = DAT_0006ac40 + 0x6aab6;
LAB_0006ab40:
    __android_log_print(6,iVar2,pcVar7,uVar4,pEVar9 + 0x1ac,"m_setJpegInfo",uVar3,iVar10);
    goto LAB_0006aba4;
  }
  iVar10 = *(int *)(&__DT_SYMTAB[0x15].st_info + *(int *)(this + 0x1650) + param_1 * 4);
  bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((int)param_2,bVar1);
  iVar2 = *(int *)(param_2 + iVar2 * 4 + 0x48);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_238,&local_234);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x174))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_258,&local_254);
  uVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x164))();
  uVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x168))();
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x170))();
  pEVar9 = this + 0x1650;
  if (iVar10 == 0xdb) {
LAB_0006a9ba:
    iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                        0x50))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),
                               local_238,local_234);
    if (iVar2 != 0) {
      __android_log_print(6,DAT_0006abf4 + 0x6aa0c,DAT_0006abf8 + 0x6aa0e,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd36,
                          local_238,local_234,*(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
    }
    __android_log_print(3,DAT_0006abfc + 0x6aa3a,DAT_0006ac00 + 0x6aa24,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd48);
    iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                        0x48))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),
                               uVar3);
    if (iVar2 == 0) goto LAB_0006aba4;
    iVar10 = *(int *)pEVar9 + param_1 * 0x100;
    pEVar9 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar9 + 0xfc0);
    uVar11 = 0xd4e;
    iVar6 = DAT_0006ac08 + 0x6aa8a;
    iVar5 = DAT_0006ac04 + 0x6aa8e;
    uVar4 = uVar3;
  }
  else {
    if (iVar10 != 0xdc) {
      if (iVar10 != 0xdd) {
        pEVar9 = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(pEVar9 + 0xfc0);
        pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid pipeId %d";
        uVar3 = 0xd65;
        iVar2 = DAT_0006ac0c + 0x6ab42;
        goto LAB_0006ab40;
      }
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x16c))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_220);
      local_21f = 0 < local_258 && 0 < local_254;
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x178))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_220,&local_240,
                 &local_260,iVar2 + 0x1a0);
      iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                          0x9c))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78
                                          ),&uStack_220);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_0006abe4 + 0x6a952,DAT_0006abe8 + 0x6a954,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd25,
                            *(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
      }
      uVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x170))();
      iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                          0xa0))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78
                                          ),uVar4);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_0006abec + 0x6a9b6,DAT_0006abf0 + 0x6a9b8,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd2d,
                            *(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
      }
      goto LAB_0006a9ba;
    }
    iVar2 = local_258;
    if (0 < local_258) {
      iVar2 = local_254;
    }
    if ((iVar2 < 1) ||
       (iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                            0x50))(), iVar2 == 0)) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006abd4 + 0x6ab16,DAT_0006abd8 + 0x6ab18,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd59,
                          local_258,local_254,*(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
    }
    (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) + 0x48))
              (*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),uVar4);
    if (iVar2 == 0) goto LAB_0006aba4;
    iVar10 = *(int *)pEVar9 + param_1 * 0x100;
    pEVar9 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar9 + 0xfc0);
    uVar11 = 0xd62;
    iVar6 = DAT_0006abe0 + 0x6ab98;
    iVar5 = DAT_0006abdc + 0x6ab9c;
  }
  __android_log_print(6,iVar5,iVar6,uVar8,pEVar9 + 0x1ac,"m_setJpegInfo",uVar11,uVar4,iVar10 + 200,
                      iVar2);
LAB_0006aba4:
  iVar2 = **(int **)(DAT_0006ac7c + 0x6abac) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


