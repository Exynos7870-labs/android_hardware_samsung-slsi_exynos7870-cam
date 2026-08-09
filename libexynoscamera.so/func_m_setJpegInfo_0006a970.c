/* Function: m_setJpegInfo   @   0006a970 */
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
  local_28 = **(int **)(DAT_0006ad7c + 0x6a988);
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
    iVar10 = 0x1a;
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer is NULL. pipeId %d";
    iVar2 = DAT_0006adfc + 0x6ac72;
LAB_0006acfc:
    __android_log_print(6,iVar2,pcVar7,uVar4,pEVar9 + 0x1ac,"m_setJpegInfo",uVar3,iVar10);
    goto LAB_0006ad60;
  }
  iVar10 = *(int *)(&__DT_SYMTAB[0x15].st_info + *(int *)(this + 0x1650) + param_1 * 4);
  bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((int)param_2,bVar1);
  iVar2 = *(int *)(param_2 + iVar2 * 4 + 0x48);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_238,&local_234);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x178))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_258,&local_254);
  uVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x168))();
  uVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x16c))();
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x174))();
  pEVar9 = this + 0x1650;
  if (iVar10 == 0xdb) {
LAB_0006ab76:
    iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                        0x50))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),
                               local_238,local_234);
    if (iVar2 != 0) {
      __android_log_print(6,DAT_0006adb0 + 0x6abc8,DAT_0006adb4 + 0x6abca,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd36,
                          local_238,local_234,*(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
    }
    __android_log_print(3,DAT_0006adb8 + 0x6abf6,DAT_0006adbc + 0x6abe0,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd48);
    iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                        0x48))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),
                               uVar3);
    if (iVar2 == 0) goto LAB_0006ad60;
    iVar10 = *(int *)pEVar9 + param_1 * 0x100;
    pEVar9 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar9 + 0xfc0);
    uVar11 = 0xd4e;
    iVar6 = DAT_0006adc4 + 0x6ac46;
    iVar5 = DAT_0006adc0 + 0x6ac4a;
    uVar4 = uVar3;
  }
  else {
    if (iVar10 != 0xdc) {
      if (iVar10 != 0xdd) {
        pEVar9 = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(pEVar9 + 0xfc0);
        pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid pipeId %d";
        uVar3 = 0xd65;
        iVar2 = DAT_0006adc8 + 0x6acfe;
        goto LAB_0006acfc;
      }
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x170))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_220);
      local_21f = 0 < local_258 && 0 < local_254;
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x17c))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_220,&local_240,
                 &local_260,iVar2 + 0x1a0);
      iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                          0x9c))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78
                                          ),&uStack_220);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_0006ada0 + 0x6ab0e,DAT_0006ada4 + 0x6ab10,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd25,
                            *(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
      }
      uVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x174))();
      iVar2 = (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                          0xa0))(*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78
                                          ),uVar4);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_0006ada8 + 0x6ab72,DAT_0006adac + 0x6ab74,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd2d,
                            *(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
      }
      goto LAB_0006ab76;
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
      __android_log_print(6,DAT_0006ad90 + 0x6acd2,DAT_0006ad94 + 0x6acd4,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setJpegInfo",0xd59,
                          local_258,local_254,*(int *)pEVar9 + param_1 * 0x100 + 200,iVar2);
    }
    (**(code **)(**(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) + 0x48))
              (*(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78),uVar4);
    if (iVar2 == 0) goto LAB_0006ad60;
    iVar10 = *(int *)pEVar9 + param_1 * 0x100;
    pEVar9 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar9 + 0xfc0);
    uVar11 = 0xd62;
    iVar6 = DAT_0006ad9c + 0x6ad54;
    iVar5 = DAT_0006ad98 + 0x6ad58;
  }
  __android_log_print(6,iVar5,iVar6,uVar8,pEVar9 + 0x1ac,"m_setJpegInfo",uVar11,uVar4,iVar10 + 200,
                      iVar2);
LAB_0006ad60:
  iVar2 = **(int **)(DAT_0006ae38 + 0x6ad68) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


