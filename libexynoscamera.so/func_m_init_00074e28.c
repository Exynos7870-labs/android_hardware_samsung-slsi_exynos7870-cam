/* Function: m_init   @   00074e28 */
/* Signature: undefined __thiscall m_init(ExynosCameraPipeSTK_PICTURE * this, int * param_1) */

/* android::ExynosCameraPipeSTK_PICTURE::m_init(int*) */

void __thiscall
android::ExynosCameraPipeSTK_PICTURE::m_init(ExynosCameraPipeSTK_PICTURE *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  ExynosCameraPipeSTK_PICTURE *pEVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 local_48;
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  undefined8 uStack_32;
  int local_24;
  
  local_24 = **(int **)(DAT_00075004 + 0x74e3c);
  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  *(undefined4 *)(this + 0x7e10) = 0;
  *(undefined4 *)(this + 0x7e14) = 0;
  *(undefined4 *)(this + 0x7e18) = 0;
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x11) = 0;
  *(undefined4 *)(this + 0xd) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  __aeabi_memclr(this + 0x20,0x7df0);
  __aeabi_memclr(this + 0x7e1c,0x8c);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x7ec4) = 0;
  *(undefined4 *)(this + 0x7ec0) = 0;
  *(undefined4 *)(this + 0x7eb8) = 0;
  local_48 = *(undefined8 *)(DAT_00075008 + 0x74eae);
  uStack_32 = *(undefined8 *)(DAT_00075008 + 0x74ec4);
  uStack_40 = (undefined6)*(undefined8 *)(DAT_00075008 + 0x74eb6);
  local_3a = (undefined2)*(undefined8 *)(DAT_00075008 + 0x74ebc);
  uStack_38 = (undefined6)((ulonglong)*(undefined8 *)(DAT_00075008 + 0x74ebc) >> 0x10);
  uStack_54 = local_60;
  uStack_50 = local_5c;
  iVar1 = dlopen(&local_48,0);
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 == 0) {
    __android_log_print(6,DAT_000750bc + 0x74fa4,DAT_000750c0 + 0x74fa6,"m_init",0x174,&local_48);
  }
  else {
    pEVar4 = this + 0x7e10;
    uVar2 = dlsym(iVar1,"stain_killer_init");
    *(undefined4 *)pEVar4 = uVar2;
    iVar1 = dlerror();
    if ((iVar1 == 0) || (*(int *)pEVar4 != 0)) {
      uVar2 = dlsym(*(undefined4 *)(this + 0xc),"stain_killer_run");
      *(undefined4 *)(this + 0x7e14) = uVar2;
      iVar1 = dlerror();
      if ((iVar1 == 0) || (*(int *)(this + 0x7e14) != 0)) {
        uVar2 = dlsym(*(undefined4 *)(this + 0xc),"stain_killer_deinit");
        *(undefined4 *)(this + 0x7e18) = uVar2;
        iVar1 = dlerror();
        if ((iVar1 == 0) || (*(int *)(this + 0x7e18) != 0)) {
          (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x48))
                    (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_60,&local_5c);
          iVar1 = DAT_000750b0 + 0x74f46;
          __android_log_print(4,iVar1,DAT_000750b4 + 0x74f60,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,local_60,local_5c);
          uVar2 = (**(code **)pEVar4)(local_60,local_5c,0);
          *(undefined4 *)(this + 0x10) = uVar2;
          __android_log_print(4,iVar1,DAT_000750b8 + 0x74f7e,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,0);
          goto LAB_00074fea;
        }
        uVar2 = 0x189;
        iVar1 = DAT_000750a8 + 0x74fd6;
        pcVar3 = (char *)(DAT_000750ac + 0x74fd8);
      }
      else {
        uVar2 = 0x182;
        pcVar3 = "ERR(%s[%d]): exn_stk_run dlsym error";
        iVar1 = DAT_00075068 + 0x74fc8;
      }
    }
    else {
      pcVar3 = "ERR(%s[%d]):  exn_stk_init dlsym error";
      uVar2 = 0x17b;
      iVar1 = DAT_00075020 + 0x74fba;
    }
    __android_log_print(6,iVar1,pcVar3,"m_init",uVar2);
    if (*(int *)(this + 0xc) != 0) {
      dlclose();
    }
  }
LAB_00074fea:
  iVar1 = **(int **)(DAT_000750c4 + 0x74ff2) - local_24;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


