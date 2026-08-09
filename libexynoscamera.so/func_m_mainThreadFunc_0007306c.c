/* Function: m_mainThreadFunc   @   0007306c */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::m_mainThreadFunc() */

undefined4 __thiscall android::ExynosCameraPipeVRA::m_mainThreadFunc(ExynosCameraPipeVRA *this)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraPipeVRA *pEVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (this[*(int *)(*(int *)this + -0xc) + 0xfd6] == (ExynosCameraPipeVRA)0x0) {
    iVar1 = (**(code **)(*(int *)this + 0x2c))(this);
    if (iVar1 != -0x6e) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0xf8))
                          (this + *(int *)(*(int *)this + -0xc));
        if (iVar1 == -0x6e) {
          return 1;
        }
        if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000730c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x148))
                            (this + *(int *)(*(int *)this + -0xc));
          return uVar2;
        }
        pEVar3 = this + *(int *)(*(int *)this + -0xc);
        uVar2 = *(undefined4 *)(pEVar3 + 0xfc0);
        uVar6 = 0x213;
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_getBuffer fail, ret(%d)";
        iVar4 = DAT_00073134 + 0x73116;
      }
      else {
        pEVar3 = this + *(int *)(*(int *)this + -0xc);
        uVar2 = *(undefined4 *)(pEVar3 + 0xfc0);
        uVar6 = 0x209;
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_putBuffer fail, ret(%d)";
        iVar4 = DAT_00073170 + 0x730f0;
      }
      __android_log_print(6,iVar4,pcVar5,uVar2,pEVar3 + 0x1ac,"m_mainThreadFunc",uVar6,iVar1);
      return 0;
    }
  }
  else {
    usleep(5000);
  }
  return 1;
}


