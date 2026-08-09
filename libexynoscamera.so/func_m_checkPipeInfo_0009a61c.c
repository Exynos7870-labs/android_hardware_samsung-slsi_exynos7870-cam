/* Function: m_checkPipeInfo   @   0009a61c */
/* Signature: undefined __thiscall m_checkPipeInfo(ExynosCameraFrameFactory * this, uint param_1, uint param_2) */

/* android::ExynosCameraFrameFactory::m_checkPipeInfo(unsigned int, unsigned int) */

void __thiscall
android::ExynosCameraFrameFactory::m_checkPipeInfo
          (ExynosCameraFrameFactory *this,uint param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  ExynosCameraFrameFactory *pEVar4;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0009a794 + 0x9a656);
  iVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) + 0x78))
                    (*(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108),&local_2c,&local_30,
                     &local_34,0);
  if (iVar1 < 0) {
    uVar3 = *(undefined4 *)(this + 4);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s):Source getPipeInfo fail";
    iVar1 = DAT_0009a7f4 + 0x9a6e6;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + ((param_2 % 100) % 0x1a) * 4 + 0x108) + 0x78))
                      (*(int **)(this + ((param_2 % 100) % 0x1a) * 4 + 0x108),&local_38,&local_3c,
                       &local_40,1);
    if (-1 < iVar1) {
      if (((local_2c != local_38) || (local_30 != local_3c)) || (local_34 != local_40)) {
        pEVar4 = this + 8;
        iVar1 = DAT_0009a7a8 + 0x9a6fe;
        __android_log_print(6,iVar1,DAT_0009a7ac + 0x9a704,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x27a);
        __android_log_print(6,iVar1,DAT_0009a7b0 + 0x9a732,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x27d,param_1,local_2c,local_30,local_34);
        __android_log_print(6,iVar1,DAT_0009a7b4 + 0x9a75a,*(undefined4 *)(this + 4),pEVar4,
                            "m_checkPipeInfo",0x280,param_2,local_38,local_3c,local_40);
      }
      goto LAB_0009a77a;
    }
    uVar3 = *(undefined4 *)(this + 4);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s):Destination getPipeInfo fail";
    iVar1 = DAT_0009a7b8 + 0x9a776;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 8,"m_checkPipeInfo");
LAB_0009a77a:
  iVar1 = **(int **)(DAT_0009a82c + 0x9a782) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


