/* Function: alloc   @   00045e50 */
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
  local_28 = **(int **)(DAT_00046204 + 0x45e66);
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
      __android_log_print(6,DAT_000462c4 + 0x46052,DAT_000462c8 + 0x46054,DAT_000462cc + 0x46056);
      goto LAB_0004616a;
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
      __android_log_print(5,DAT_000462dc + 0x45f34,
                          "WRN(%s[%d]):dequeue_buffer() duration(%lld msec)",DAT_000462e0 + 0x45f36,
                          0x261);
    }
    iVar13 = iVar13 + -1;
    if (iVar4 == 0) {
      if (param_1 == (native_handle ***)0x0) {
        __android_log_print(6,DAT_000462e4 + 0x46008,DAT_000462e8 + 0x4600a,DAT_000462ec + 0x46010,
                            iVar13);
      }
      else {
        gettimeofday(&local_80,(__timezone_ptr_t)0x0);
        iVar4 = (**(code **)(*(int *)(this + 4) + 0x24))(*(int *)(this + 4),*param_1);
        gettimeofday(&tStack_78,(__timezone_ptr_t)0x0);
        if (iVar4 != 0) {
          __android_log_print(6,DAT_000462fc + 0x45f8e,
                              "ERR(%s):lock_buffer failed, but go on to the next step ...",
                              DAT_00046300 + 0x45f90);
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
          __android_log_print(5,DAT_000462f0 + 0x45fea,DAT_000462f4 + 0x45ff0,DAT_000462f8 + 0x45ff2
                              ,0x27d);
        }
        if (*param_5 == false) {
          gettimeofday(&local_80,(__timezone_ptr_t)0x0);
          ppcVar16 = &local_60;
          uVar14 = 0;
          uVar15 = 0;
          uVar6 = 0;
          iVar13 = (**(code **)(**(int **)(DAT_00046278 + 0x4609a) + 0x94))
                             (**(int **)(DAT_00046278 + 0x4609a),**param_1,0x62933,0,0,0,0,ppcVar16)
          ;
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
            __android_log_print(5,DAT_0004627c + 0x46118,DAT_00046280 + 0x4611c,
                                DAT_00046284 + 0x4611e,0x28c,uVar15,uVar8,ppcVar7);
            uVar6 = uVar8;
            ppcVar16 = ppcVar7;
          }
          if (iVar13 == 0) goto LAB_00046022;
          __android_log_print(6,DAT_00046288 + 0x46138,DAT_0004628c + 0x4613a,DAT_00046290 + 0x4613c
                              ,uVar14,uVar15,uVar6,ppcVar16);
          iVar13 = (**(code **)(*(int *)(this + 4) + 8))(*(int *)(this + 4),*param_1);
          if (iVar13 == 0) goto LAB_0004616a;
          iVar13 = DAT_00046294 + 0x46154;
          iVar4 = DAT_00046298 + 0x46156;
          iVar9 = DAT_0004629c + 0x46158;
          goto LAB_00046164;
        }
      }
    }
    else {
      if (iVar4 == -0x13) {
        __android_log_print(5,DAT_000462a0 + 0x4606a,DAT_000462a4 + 0x4606c,DAT_000462a8 + 0x4606e);
        goto LAB_000461d8;
      }
      __android_log_print(6,DAT_00046304 + 0x45f58,DAT_00046308 + 0x45f5a,DAT_0004630c + 0x45f5c);
    }
  } while (1 < iVar13);
  if (param_1 == (native_handle ***)0x0) {
    iVar13 = DAT_000462b8 + 0x46080;
    iVar4 = DAT_000462bc + 0x46082;
    iVar9 = DAT_000462c0 + 0x46084;
LAB_00046164:
    __android_log_print(6,iVar13,iVar4,iVar9);
LAB_0004616a:
    iVar13 = 0;
    iVar9 = 0;
    iVar4 = 0;
  }
  else {
LAB_00046022:
    if (*param_1 == (native_handle **)0x0) {
      iVar13 = DAT_000462ac + 0x46162;
      iVar4 = DAT_000462b0 + 0x46164;
      iVar9 = DAT_000462b4 + 0x46166;
      goto LAB_00046164;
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
    if (iVar11 == 0x11) goto LAB_000461d0;
    if (iVar11 != 0x105) {
      if (iVar11 != 0x11c) goto LAB_000461f6;
      param_2[2] = iVar13;
      param_3[2] = local_58;
    }
  }
  else if (1 < iVar11 - 0x11dU) {
    if (iVar11 != 0x32315659) {
LAB_000461f6:
                    /* WARNING: Subroutine does not return */
      __android_log_assert(0,DAT_000462d4 + 0x46200,DAT_000462d8 + 0x46202);
    }
    goto LAB_000461d0;
  }
  param_2[1] = iVar9;
  pcVar5 = local_58;
  if ((*(int *)(this + 0xc) - 0x11dU < 2) || (pcVar5 = pcStack_5c, *(int *)(this + 0xc) == 0x105)) {
    param_3[1] = pcVar5;
  }
LAB_000461d0:
  *param_2 = iVar4;
  *param_3 = local_60;
LAB_000461d8:
  iVar13 = **(int **)(DAT_000462d0 + 0x461e0) - local_28;
  if (iVar13 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar13);
}


