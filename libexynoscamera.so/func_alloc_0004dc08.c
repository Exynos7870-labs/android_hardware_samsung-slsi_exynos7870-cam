/* Function: alloc   @   0004dc08 */
/* Signature: undefined __thiscall alloc(ExynosCameraGrallocAllocator * this, native_handle * * * param_1, int * param_2, char * * param_3, int * param_4, bool * param_5) */

/* android::ExynosCameraGrallocAllocator::alloc(native_handle const***, int*, char**, int*, bool*)
    */

void __thiscall
android::ExynosCameraGrallocAllocator::alloc
          (ExynosCameraGrallocAllocator *this,native_handle ***param_1,int *param_2,char **param_3,
          int *param_4,bool *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char **ppcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  native_handle *pnVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char **ppcVar16;
  timeval local_80;
  timeval tStack_78;
  timeval local_70;
  timeval tStack_68;
  char *local_60;
  char *pcStack_5c;
  char *local_58;
  int iStack_54;
  undefined4 local_50;
  char *pcStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  char *pcStack_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_80.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_78.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_78.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar13 = 6;
  local_28 = **(int **)(DAT_0004dfbc + 0x4dc1e);
  local_40 = 0;
  local_60 = (char *)0x0;
  local_50 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_80.tv_sec = 0;
  local_70.tv_sec = 0;
  local_70.tv_usec = local_80.tv_usec;
  tStack_68.tv_sec = tStack_78.tv_sec;
  tStack_68.tv_usec = tStack_78.tv_usec;
  pcStack_5c = (char *)local_80.tv_usec;
  local_58 = (char *)tStack_78.tv_sec;
  iStack_54 = tStack_78.tv_usec;
  pcStack_4c = (char *)local_80.tv_usec;
  pcStack_48 = (char *)tStack_78.tv_sec;
  iStack_44 = tStack_78.tv_usec;
  pcStack_3c = (char *)local_80.tv_usec;
  pcStack_38 = (char *)tStack_78.tv_sec;
  iStack_34 = tStack_78.tv_usec;
  do {
    if (*(int *)(this + 4) == 0) {
      __android_log_print(6,DAT_0004e07c + 0x4de0a,DAT_0004e080 + 0x4de0c,DAT_0004e084 + 0x4de0e);
      goto LAB_0004df22;
    }
    gettimeofday(&local_70,(__timezone_ptr_t)0x0);
    iVar4 = (*(code *)**(undefined4 **)(this + 4))(*(undefined4 **)(this + 4),param_1,param_4);
    gettimeofday(&tStack_68,(__timezone_ptr_t)0x0);
    lVar1 = (ulonglong)(uint)(tStack_68.tv_sec - local_70.tv_sec) * 1000;
    uVar8 = (uint)lVar1;
    uVar2 = tStack_68.tv_usec / 1000;
    uVar3 = local_70.tv_usec / 1000;
    uVar6 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
            (((tStack_68.tv_sec >> 0x1f) - (local_70.tv_sec >> 0x1f)) -
            (uint)((uint)tStack_68.tv_sec < (uint)local_70.tv_sec)) * 1000 +
            (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2 - uVar3,uVar8);
    if (uVar6 != 0 || uVar6 < (0xb4 < (uVar2 - uVar3) + uVar8)) {
      __android_log_print(5,DAT_0004e094 + 0x4dcec,
                          "WRN(%s[%d]):dequeue_buffer() duration(%lld msec)",DAT_0004e098 + 0x4dcee,
                          0x261);
    }
    iVar13 = iVar13 + -1;
    if (iVar4 == 0) {
      if (param_1 == (native_handle ***)0x0) {
        __android_log_print(6,DAT_0004e09c + 0x4ddc0,DAT_0004e0a0 + 0x4ddc2,DAT_0004e0a4 + 0x4ddc8,
                            iVar13);
      }
      else {
        gettimeofday(&local_80,(__timezone_ptr_t)0x0);
        iVar4 = (**(code **)(*(int *)(this + 4) + 0x24))(*(int *)(this + 4),*param_1);
        gettimeofday(&tStack_78,(__timezone_ptr_t)0x0);
        if (iVar4 != 0) {
          __android_log_print(6,DAT_0004e0b4 + 0x4dd46,
                              "ERR(%s):lock_buffer failed, but go on to the next step ...",
                              DAT_0004e0b8 + 0x4dd48);
        }
        lVar1 = (ulonglong)(uint)(tStack_78.tv_sec - local_80.tv_sec) * 1000;
        uVar8 = (uint)lVar1;
        uVar2 = tStack_78.tv_usec / 1000;
        uVar3 = local_80.tv_usec / 1000;
        uVar6 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
                (((tStack_78.tv_sec >> 0x1f) - (local_80.tv_sec >> 0x1f)) -
                (uint)((uint)tStack_78.tv_sec < (uint)local_80.tv_sec)) * 1000 +
                (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2 - uVar3,uVar8);
        if (uVar6 != 0 || uVar6 < (0xb4 < (uVar2 - uVar3) + uVar8)) {
          __android_log_print(5,DAT_0004e0a8 + 0x4dda2,DAT_0004e0ac + 0x4dda8,DAT_0004e0b0 + 0x4ddaa
                              ,0x27d);
        }
        if (*param_5 == false) {
          gettimeofday(&local_80,(__timezone_ptr_t)0x0);
          ppcVar16 = &local_60;
          uVar14 = 0;
          uVar15 = 0;
          uVar6 = 0;
          iVar13 = (**(code **)(**(int **)(DAT_0004e030 + 0x4de52) + 0x94))
                             (**(int **)(DAT_0004e030 + 0x4de52),**param_1,"eadAndWait",0,0,0,0,
                              ppcVar16);
          gettimeofday(&tStack_78,(__timezone_ptr_t)0x0);
          lVar1 = (ulonglong)(uint)(tStack_78.tv_sec - local_80.tv_sec) * 1000;
          uVar10 = (uint)lVar1;
          uVar2 = tStack_78.tv_usec / 1000;
          uVar3 = local_80.tv_usec / 1000;
          uVar8 = (uVar2 - uVar3) + uVar10;
          ppcVar7 = (char **)(((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)
                              ) + (((tStack_78.tv_sec >> 0x1f) - (local_80.tv_sec >> 0x1f)) -
                                  (uint)((uint)tStack_78.tv_sec < (uint)local_80.tv_sec)) * 1000 +
                                  (int)((ulonglong)lVar1 >> 0x20) +
                             (uint)CARRY4(uVar2 - uVar3,uVar10));
          if (ppcVar7 != (char **)0x0 || ppcVar7 < (char **)(uint)(0xb4 < uVar8)) {
            uVar14 = 0x28c;
            __android_log_print(5,DAT_0004e034 + 0x4ded0,DAT_0004e038 + 0x4ded4,
                                DAT_0004e03c + 0x4ded6,0x28c,uVar15,uVar8,ppcVar7);
            uVar6 = uVar8;
            ppcVar16 = ppcVar7;
          }
          if (iVar13 == 0) goto LAB_0004ddda;
          __android_log_print(6,DAT_0004e040 + 0x4def0,DAT_0004e044 + 0x4def2,DAT_0004e048 + 0x4def4
                              ,uVar14,uVar15,uVar6,ppcVar16);
          iVar13 = (**(code **)(*(int *)(this + 4) + 8))(*(int *)(this + 4),*param_1);
          if (iVar13 == 0) goto LAB_0004df22;
          iVar13 = DAT_0004e04c + 0x4df0c;
          iVar4 = DAT_0004e050 + 0x4df0e;
          iVar9 = DAT_0004e054 + 0x4df10;
          goto LAB_0004df1c;
        }
      }
    }
    else {
      if (iVar4 == -0x13) {
        __android_log_print(5,DAT_0004e058 + 0x4de22,DAT_0004e05c + 0x4de24,DAT_0004e060 + 0x4de26);
        goto LAB_0004df90;
      }
      __android_log_print(6,DAT_0004e0bc + 0x4dd10,DAT_0004e0c0 + 0x4dd12,DAT_0004e0c4 + 0x4dd14);
    }
  } while (1 < iVar13);
  if (param_1 == (native_handle ***)0x0) {
    iVar13 = DAT_0004e070 + 0x4de38;
    iVar4 = DAT_0004e074 + 0x4de3a;
    iVar9 = DAT_0004e078 + 0x4de3c;
LAB_0004df1c:
    __android_log_print(6,iVar13,iVar4,iVar9);
LAB_0004df22:
    iVar13 = 0;
    iVar9 = 0;
    iVar4 = 0;
  }
  else {
LAB_0004ddda:
    if (*param_1 == (native_handle **)0x0) {
      iVar13 = DAT_0004e064 + 0x4df1a;
      iVar4 = DAT_0004e068 + 0x4df1c;
      iVar9 = DAT_0004e06c + 0x4df1e;
      goto LAB_0004df1c;
    }
    pnVar12 = **param_1;
    iVar13 = private_handle_t::validate(pnVar12);
    if (iVar13 != 0) {
      pnVar12 = (native_handle *)0x0;
    }
    iVar4 = *(int *)(pnVar12 + 0xc);
    iVar9 = *(int *)(pnVar12 + 0x10);
    iVar13 = *(int *)(pnVar12 + 0x14);
    *param_5 = true;
  }
  iVar11 = *(int *)(this + 0xc);
  if (iVar11 < 0x11d) {
    if (iVar11 == 0x11) goto LAB_0004df88;
    if (iVar11 != 0x105) {
      if (iVar11 != 0x11c) goto LAB_0004dfae;
      param_2[2] = iVar13;
      param_3[2] = local_58;
    }
  }
  else if (1 < iVar11 - 0x11dU) {
    if (iVar11 != 0x32315659) {
LAB_0004dfae:
                    /* WARNING: Subroutine does not return */
      __android_log_assert(0,DAT_0004e08c + 0x4dfb8,DAT_0004e090 + 0x4dfba);
    }
    goto LAB_0004df88;
  }
  param_2[1] = iVar9;
  pcVar5 = local_58;
  if ((*(int *)(this + 0xc) - 0x11dU < 2) || (pcVar5 = pcStack_5c, *(int *)(this + 0xc) == 0x105)) {
    param_3[1] = pcVar5;
  }
LAB_0004df88:
  *param_2 = iVar4;
  *param_3 = local_60;
LAB_0004df90:
  iVar13 = **(int **)(DAT_0004e088 + 0x4df98) - local_28;
  if (iVar13 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar13);
}


