/* Function: lock   @   0004e67c */
/* Signature: undefined __thiscall lock(ExynosCameraStreamAllocator * this, native_handle * * * param_1, int * param_2, char * * param_3, bool * param_4, int param_5) */

/* android::ExynosCameraStreamAllocator::lock(native_handle const***, int*, char**, bool*, int) */

void __thiscall
android::ExynosCameraStreamAllocator::lock
          (ExynosCameraStreamAllocator *this,native_handle ***param_1,int *param_2,char **param_3,
          bool *param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  native_handle *pnVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  timeval local_80;
  timeval atStack_78 [8];
  char *local_38;
  char *local_34;
  char *local_30;
  int local_28;
  
  local_80.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  atStack_78[0].tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  atStack_78[0].tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_0004e884 + 0x4e690);
  local_38 = (char *)0x0;
  local_34 = (char *)0x0;
  local_30 = (char *)0x0;
  local_80.tv_sec = 0;
  if (param_1 == (native_handle ***)0x0) {
    iVar4 = DAT_0004e928 + 0x4e716;
    pcVar11 = (char *)(DAT_0004e92c + 0x4e718);
LAB_0004e71e:
    iVar6 = param_5;
    __android_log_print(6,iVar4,pcVar11,&DAT_0004e8c8);
LAB_0004e7e4:
    iVar9 = 0;
    iVar4 = 0;
    iVar10 = 0;
  }
  else {
    if (*param_1 == (native_handle **)0x0) {
      pcVar11 = "ERR(%s):*bufHandle == NULL, failed";
      iVar4 = DAT_0004e900 + 0x4e720;
      goto LAB_0004e71e;
    }
    iVar6 = *(int *)(this + 4);
    uVar12 = *(undefined4 *)(iVar6 + 4);
    uVar14 = *(uint *)(iVar6 + 8);
    iVar4 = *(int *)(iVar6 + 0xc);
    uVar16 = *(undefined4 *)(iVar6 + 0x10);
    if (((iVar4 - 1U < 5) ||
        (((iVar4 - 0x14U < 0x11 && ((1 << (iVar4 - 0x14U & 0xff) & 0x13001U) != 0)) ||
         (iVar4 == 0x108)))) && (param_5 == 1)) {
      gettimeofday(&local_80,(__timezone_ptr_t)0x0);
      piVar18 = (int *)&stack0x0000003c;
      pnVar7 = **param_1;
      iVar4 = **(int **)(DAT_0004e888 + 0x4e704);
      pcVar15 = *(code **)(iVar4 + 0x88);
    }
    else {
      gettimeofday(&local_80,(__timezone_ptr_t)0x0);
      piVar18 = &param_5;
      pnVar7 = **param_1;
      iVar4 = **(int **)(DAT_0004e88c + 0x4e742);
      pcVar15 = *(code **)(iVar4 + 0x94);
    }
    piVar18 = piVar18 + -0x1d;
    uVar17 = 0;
    iVar4 = (*pcVar15)(iVar4,pnVar7,uVar16,0,0,uVar12,uVar14,piVar18);
    gettimeofday(atStack_78,(__timezone_ptr_t)0x0);
    lVar1 = (ulonglong)(uint)(atStack_78[0].tv_sec - local_80.tv_sec) * 1000;
    uVar13 = (uint)lVar1;
    uVar2 = atStack_78[0].tv_usec / 1000;
    uVar3 = local_80.tv_usec / 1000;
    uVar5 = (uVar2 - uVar3) + uVar13;
    piVar8 = (int *)(((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
                     (((atStack_78[0].tv_sec >> 0x1f) - (local_80.tv_sec >> 0x1f)) -
                     (uint)((uint)atStack_78[0].tv_sec < (uint)local_80.tv_sec)) * 1000 +
                     (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2 - uVar3,uVar13));
    if (piVar8 != (int *)0x0 || piVar8 < (int *)(uint)(0xb4 < uVar5)) {
      uVar17 = 0x3f8;
      __android_log_print(5,DAT_0004e890 + 0x4e7ca,
                          "WRN(%s[%d]):grallocHAL->lock() duration(%lld msec)",&DAT_0004e8c8,0x3f8,
                          uVar12,uVar5,piVar8);
      uVar14 = uVar5;
      piVar18 = piVar8;
    }
    iVar6 = param_5;
    if (iVar4 != 0) {
      __android_log_print(6,DAT_0004e8d0 + 0x4e7e2,"ERR(%s):grallocHal->lock failed.. ",
                          &DAT_0004e8c8,uVar17,uVar12,uVar14,piVar18);
      goto LAB_0004e7e4;
    }
    if (*param_1 == (native_handle **)0x0) {
      iVar4 = DAT_0004e8f8 + 0x4e86a;
      pcVar11 = (char *)(DAT_0004e8fc + 0x4e86c);
      goto LAB_0004e71e;
    }
    pnVar7 = **param_1;
    iVar4 = private_handle_t::validate(pnVar7);
    iVar9 = 0;
    if (iVar4 != 0) {
      pnVar7 = (native_handle *)0x0;
    }
    if (iVar6 == 1) {
      iVar4 = 0;
LAB_0004e86e:
      iVar10 = *(int *)(pnVar7 + 0xc);
      if (local_38 == (char *)0x0) {
        local_38 = (char *)0x0;
      }
    }
    else {
      if (iVar6 == 2) {
LAB_0004e85a:
        iVar4 = *(int *)(pnVar7 + 0x10);
        local_34 = (char *)0x0;
        goto LAB_0004e86e;
      }
      iVar4 = 0;
      iVar10 = 0;
      if (iVar6 == 3) {
        iVar9 = *(int *)(pnVar7 + 0x14);
        local_30 = (char *)0x0;
        goto LAB_0004e85a;
      }
    }
    *param_4 = true;
  }
  if (iVar6 != 1) {
    if (iVar6 != 2) {
      if (iVar6 != 3) goto LAB_0004e80e;
      param_2[2] = iVar9;
      param_3[2] = local_30;
    }
    param_2[1] = iVar4;
    param_3[1] = local_34;
  }
  *param_2 = iVar10;
  *param_3 = local_38;
LAB_0004e80e:
  iVar4 = **(int **)(DAT_0004e930 + 0x4e816) - local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


