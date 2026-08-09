/* Function: m_init   @   00075ce0 */
/* Signature: undefined __thiscall m_init(ExynosCameraPipeSTK_PREVIEW * this, int * param_1) */

/* android::ExynosCameraPipeSTK_PREVIEW::m_init(int*) */

void __thiscall
android::ExynosCameraPipeSTK_PREVIEW::m_init(ExynosCameraPipeSTK_PREVIEW *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 local_38;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  undefined8 uStack_22;
  int local_18;
  
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_00075e58 + 0x75cf2);
  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  *(undefined4 *)(this + 0x11) = 0;
  *(undefined4 *)(this + 0xd) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = uStack_48;
  *(undefined4 *)(this + 0x20) = local_50;
  *(undefined4 *)(this + 0x24) = local_4c;
  local_38 = *(undefined8 *)(DAT_00075e5c + 0x75d2a);
  uStack_22 = *(undefined8 *)(DAT_00075e5c + 0x75d40);
  uStack_30 = (undefined6)*(undefined8 *)(DAT_00075e5c + 0x75d32);
  local_2a = (undefined2)*(undefined8 *)(DAT_00075e5c + 0x75d38);
  uStack_28 = (undefined6)((ulonglong)*(undefined8 *)(DAT_00075e5c + 0x75d38) >> 0x10);
  uStack_44 = local_50;
  uStack_40 = local_4c;
  iVar1 = dlopen(&local_38,0);
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00075f0c + 0x75dfc,DAT_00075f10 + 0x75dfe,"m_init",0x13d,&local_38);
  }
  else {
    uVar2 = dlsym(iVar1,"stain_killer_init");
    *(undefined4 *)(this + 0x20) = uVar2;
    iVar1 = dlerror();
    if ((iVar1 == 0) || (*(int *)(this + 0x20) != 0)) {
      uVar2 = dlsym(*(undefined4 *)(this + 0xc),"stain_killer_run");
      *(undefined4 *)(this + 0x24) = uVar2;
      iVar1 = dlerror();
      if ((iVar1 == 0) || (*(int *)(this + 0x24) != 0)) {
        uVar2 = dlsym(*(undefined4 *)(this + 0xc),"stain_killer_deinit");
        *(undefined4 *)(this + 0x28) = uVar2;
        iVar1 = dlerror();
        if ((iVar1 == 0) || (*(int *)(this + 0x28) != 0)) {
          (**(code **)(*(int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4) + 0x1c))
                    ((int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4),&local_50,
                     &local_4c);
          __android_log_print(4,DAT_00075f04 + 0x75dd6,DAT_00075f08 + 0x75dd8,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_init",0x15d,local_50,
                              local_4c);
          uVar2 = (**(code **)(this + 0x20))(local_50,local_4c,1);
          *(undefined4 *)(this + 0x10) = uVar2;
          uVar2 = 0;
          goto LAB_00075e42;
        }
        uVar2 = 0x152;
        iVar1 = DAT_00075efc + 0x75e2e;
        pcVar3 = (char *)(DAT_00075f00 + 0x75e30);
      }
      else {
        uVar2 = 0x14b;
        pcVar3 = "ERR(%s[%d]): exn_stk_run dlsym error";
        iVar1 = DAT_00075ebc + 0x75e20;
      }
    }
    else {
      pcVar3 = "ERR(%s[%d]): exn_stk_init dlsym error";
      uVar2 = 0x144;
      iVar1 = DAT_00075e74 + 0x75e12;
    }
    __android_log_print(6,iVar1,pcVar3,"m_init",uVar2);
    if (*(int *)(this + 0xc) != 0) {
      dlclose();
    }
  }
  uVar2 = 0xffffffda;
LAB_00075e42:
  if (**(int **)(DAT_00075f14 + 0x75e4a) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


