/* Function: m_getJpegCallbackHeap   @   000bca6c */
/* Signature: undefined __stdcall m_getJpegCallbackHeap(ExynosCameraBuffer param_1, int param_2) */

/* android::ExynosCamera::m_getJpegCallbackHeap(android::ExynosCameraBuffer, int) */

void android::ExynosCamera::m_getJpegCallbackHeap(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *extraout_r2;
  undefined4 uVar6;
  int iVar7;
  uint in_stack_00000000;
  char *in_stack_00000014;
  char *in_stack_0000003c;
  char *in_stack_00000068;
  char acStack_98 [104];
  int local_30;
  
  iVar7 = param_1 + 0x78;
  local_30 = **(int **)(DAT_000bcc80 + 0xbca82);
  __android_log_print(4,DAT_000bcc9c + 0xbca9c,DAT_000bcca0 + 0xbcaa2,
                      *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x3646);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x124))();
  pcVar5 = in_stack_00000014;
  if (iVar1 < 2) {
    __android_log_print(3,DAT_000bcca4 + 0xbcb0a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):general callback : size (%d)",
                        *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x3678,
                        in_stack_00000014);
    piVar3 = (int *)(**(code **)(param_1 + 400))
                              (in_stack_00000000,in_stack_00000014,1,
                               *(undefined4 *)(param_1 + 0x194));
    if ((piVar3 == (int *)0x0) || (iVar1 = *piVar3, iVar1 == -1)) {
      uVar4 = 0x367c;
      uVar6 = *(undefined4 *)(param_1 + 0x68);
      iVar1 = DAT_000bcce4 + 0xbcb48;
      pcVar5 = (char *)(DAT_000bcce8 + 0xbcb4e);
      goto LAB_000bcb4c;
    }
LAB_000bcb2c:
    in_stack_00000068 = pcVar5;
    if (0x7fffffff < in_stack_00000000) {
LAB_000bcc0e:
      __aeabi_memcpy(iVar1,in_stack_0000003c,in_stack_00000014);
      in_stack_00000068 = pcVar5;
    }
LAB_000bcc12:
    if (*piVar3 != -1) goto LAB_000bcc32;
    (*(code *)piVar3[3])(piVar3);
  }
  else {
    iVar1 = ExynosCamera1Parameters::getSeriesShotSaveLocation
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    if (((int)in_stack_00000068 < 0) ||
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x124))(), iVar2 < (int)in_stack_00000068)
       ) {
      __android_log_print(6,DAT_000bcd40 + 0xbcae4,DAT_000bcd44 + 0xbcaea,
                          *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x364f,
                          in_stack_00000068);
    }
    else {
      if (iVar1 == 2) {
        __android_log_print(3,DAT_000bcd30 + 0xbcb7e,DAT_000bcd34 + 0xbcb76,
                            *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x3654,
                            in_stack_00000014,in_stack_00000068);
        piVar3 = (int *)(**(code **)(param_1 + 400))
                                  (in_stack_00000000,in_stack_00000014,1,
                                   *(undefined4 *)(param_1 + 0x194));
        if ((piVar3 != (int *)0x0) && (iVar1 = *piVar3, iVar1 != -1)) goto LAB_000bcb2c;
        uVar4 = 0x3658;
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        iVar1 = DAT_000bcd38 + 0xbcba8;
        pcVar5 = (char *)(DAT_000bcd3c + 0xbcbae);
      }
      else {
        __aeabi_memclr8(acStack_98,100);
        snprintf(acStack_98,param_1 + 0xa36U,extraout_r2,DAT_000bccec + 0xbcbca,param_1 + 0xa36U,
                 param_1 + 0xaa8,in_stack_00000068);
        __android_log_print(3,DAT_000bccf0 + 0xbcbf0,DAT_000bccf4 + 0xbcbe4,
                            *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x366b,
                            in_stack_00000014,acStack_98);
        pcVar5 = in_stack_00000014;
        piVar3 = (int *)(**(code **)(param_1 + 400))
                                  (0xffffffff,100,1,*(undefined4 *)(param_1 + 0x194));
        if ((piVar3 != (int *)0x0) && (iVar1 = *piVar3, iVar1 != -1)) {
          in_stack_0000003c = acStack_98;
          in_stack_00000014 = (char *)0x64;
          goto LAB_000bcc0e;
        }
        uVar4 = 0x366f;
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_getMemoryCb(%s) fail";
        iVar1 = DAT_000bccf8 + 0xbcc7a;
        in_stack_00000014 = acStack_98;
      }
LAB_000bcb4c:
      __android_log_print(6,iVar1,pcVar5,uVar6,iVar7,"m_getJpegCallbackHeap",uVar4,in_stack_00000014
                         );
      in_stack_00000068 = in_stack_00000014;
      if (piVar3 != (int *)0x0) goto LAB_000bcc12;
    }
  }
  (**(code **)(param_1 + 0x184))(1,0xffffffff,0,*(undefined4 *)(param_1 + 0x194));
LAB_000bcc32:
  __android_log_print(3,DAT_000bcd48 + 0xbcc40,DAT_000bcd4c + 0xbcc46,
                      *(undefined4 *)(param_1 + 0x68),iVar7,"m_getJpegCallbackHeap",0x3690,
                      in_stack_00000068);
  iVar1 = **(int **)(DAT_000bcd50 + 0xbcc54) - local_30;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


