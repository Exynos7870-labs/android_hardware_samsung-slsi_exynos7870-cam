/* Function: isValid   @   0007bd2c */
/* Signature: undefined __thiscall isValid(ExynosCameraFence * this) */

/* android::ExynosCameraFence::isValid() */

bool __thiscall android::ExynosCameraFence::isValid(ExynosCameraFence *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (this[0x1c] == (ExynosCameraFence)0x0) {
    if (*(int *)(this + 4) == 2) {
      uVar2 = *(uint *)(this + 0x14);
    }
    else {
      if (*(int *)(this + 4) != 1) {
        uVar5 = 0xbb0;
        iVar3 = DAT_0007bdcc + 0x7bd86;
        pcVar4 = (char *)(DAT_0007bdd0 + 0x7bd8a);
        goto LAB_0007bd88;
      }
      uVar2 = *(uint *)(this + 0x10);
    }
    bVar1 = uVar2 < 0x80000000;
  }
  else {
    if (*(int *)(this + 0x18) != 0) {
      return *(int *)(*(int *)(this + 0x18) + 4) != -1;
    }
    uVar5 = 0xb9f;
    pcVar4 = "ERR(%s[%d]):m_fence == NULL. so, fail";
    iVar3 = DAT_0007bd98 + 0x7bd62;
LAB_0007bd88:
    __android_log_print(6,iVar3,pcVar4,"isValid",uVar5);
    bVar1 = false;
  }
  return bVar1;
}


