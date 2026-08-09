/* Function: m_checkPipeInfo   @   000ad58c */
/* Signature: undefined __thiscall m_checkPipeInfo(ExynosCamera3FrameFactory * this, uint param_1, uint param_2) */

/* android::ExynosCamera3FrameFactory::m_checkPipeInfo(unsigned int, unsigned int) */

void __thiscall
android::ExynosCamera3FrameFactory::m_checkPipeInfo
          (ExynosCamera3FrameFactory *this,uint param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  ExynosCamera3FrameFactory *pEVar4;
  undefined4 uVar5;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000ad710 + 0xad5c6);
  iVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108) + 0x78))
                    (*(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108),&local_2c,&local_30,
                     &local_34,0);
  if (iVar1 < 0) {
    uVar3 = *(undefined4 *)(this + 4);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Source getPipeInfo fail";
    uVar5 = 0x272;
    iVar1 = DAT_000ad774 + 0xad65c;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + ((param_2 % 100) % 0x17) * 4 + 0x108) + 0x78))
                      (*(int **)(this + ((param_2 % 100) % 0x17) * 4 + 0x108),&local_38,&local_3c,
                       &local_40,1);
    if (-1 < iVar1) {
      if (((local_2c != local_38) || (local_30 != local_3c)) || (local_34 != local_40)) {
        pEVar4 = this + 8;
        iVar1 = DAT_000ad724 + 0xad674;
        __android_log_print(6,iVar1,DAT_000ad728 + 0xad67a,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x27c);
        __android_log_print(6,iVar1,DAT_000ad72c + 0xad6a8,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x27f,param_1,local_2c,local_30,local_34);
        __android_log_print(6,iVar1,DAT_000ad730 + 0xad6d0,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x282,param_2,local_38,local_3c,local_40);
      }
      goto LAB_000ad6f6;
    }
    uVar3 = *(undefined4 *)(this + 4);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Destination getPipeInfo fail";
    uVar5 = 0x277;
    iVar1 = DAT_000ad734 + 0xad6f2;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 8,"m_checkPipeInfo",uVar5);
LAB_000ad6f6:
  iVar1 = **(int **)(DAT_000ad7b0 + 0xad6fe) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


