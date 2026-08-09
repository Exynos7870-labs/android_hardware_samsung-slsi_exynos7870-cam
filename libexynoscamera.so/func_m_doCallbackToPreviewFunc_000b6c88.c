/* Function: m_doCallbackToPreviewFunc   @   000b6c88 */
/* Signature: undefined __stdcall m_doCallbackToPreviewFunc(int param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer param_3, ExynosCameraBuffer param_4) */

/* android::ExynosCamera::m_doCallbackToPreviewFunc(int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer, android::ExynosCameraBuffer) */

void android::ExynosCamera::m_doCallbackToPreviewFunc
               (ExynosCamera *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *extraout_r2;
  char *pcVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_0000001c;
  undefined4 uVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_4;
  
  local_28 = **(int **)(DAT_000b6e10 + 0xb6c98);
  local_30 = 0;
  uStack_2c = 0;
  local_4 = param_4;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x40))();
  iVar2 = ExynosCamera1Parameters::getCallbackNeedCSC(*(ExynosCamera1Parameters **)(param_1 + 0x2c))
  ;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(int **)(param_1 + 0x2c),&uStack_2c,&local_30);
  puVar3 = (undefined4 *)
           (**(code **)(param_1 + 400))
                     (param_7,in_stack_0000001c,1,*(undefined4 *)(param_1 + 0x194));
  pcVar5 = extraout_r2;
  if (puVar3 != (undefined4 *)0x0) {
    pcVar5 = (char *)*puVar3;
  }
  if (puVar3 != (undefined4 *)0x0 && pcVar5 != (char *)0xffffffff) {
    iVar4 = m_setCallbackBufferInfo(param_1,(ExynosCameraBuffer *)&local_4,pcVar5);
    if (iVar4 < 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x68);
      uVar10 = 0x267a;
      puVar6 = (undefined *)(DAT_000b6e4c + 0xb6d5e);
      iVar2 = DAT_000b6e48 + 0xb6d62;
    }
    else if ((param_1[0x9cd] == (ExynosCamera)0x0) && (param_1[0x54] != (ExynosCamera)0x0)) {
      if (iVar2 == 1) {
        __android_log_print(5,DAT_000b6e38 + 0xb6db8,DAT_000b6e3c + 0xb6dba,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                            "m_doCallbackToPreviewFunc",0x26a0);
        goto LAB_000b6d6a;
      }
      iVar2 = getYuvPlaneCount(uVar1);
      if (0 < iVar2) {
        puVar8 = (undefined4 *)&stack0x00000044;
        puVar9 = (undefined4 *)&stack0x000000b8;
        do {
          __aeabi_memcpy(*puVar9,*puVar8,puVar8[-10]);
          puVar8 = puVar8 + 1;
          iVar2 = iVar2 + -1;
          puVar9 = puVar9 + 1;
        } while (iVar2 != 0);
        goto LAB_000b6d08;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x68);
      uVar10 = 0x26a7;
      iVar2 = DAT_000b6e30 + 0xb6e0c;
      puVar6 = &UNK_000b6e0e + DAT_000b6e34;
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0x68);
      iVar2 = DAT_000b6e40 + 0xb6d40;
      uVar10 = 0x2680;
      puVar6 = (undefined *)(DAT_000b6e44 + 0xb6d44);
    }
    __android_log_print(6,iVar2,puVar6,uVar7,param_1 + 0x78,"m_doCallbackToPreviewFunc",uVar10);
  }
  else {
    __android_log_print(6,DAT_000b6e50 + 0xb6cfe,DAT_000b6e54 + 0xb6d00,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"m_doCallbackToPreviewFunc",
                        0x2673,in_stack_0000001c);
LAB_000b6d08:
    if (puVar3 == (undefined4 *)0x0) goto LAB_000b6d72;
  }
LAB_000b6d6a:
  (*(code *)puVar3[3])(puVar3);
LAB_000b6d72:
  iVar2 = **(int **)(DAT_000b6e58 + 0xb6d7a) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


