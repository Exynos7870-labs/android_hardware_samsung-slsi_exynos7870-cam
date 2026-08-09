/* Function: isValid   @   00079bc4 */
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
        iVar3 = DAT_00079c64 + 0x79c1e;
        pcVar4 = (char *)(DAT_00079c68 + 0x79c22);
        goto LAB_00079c20;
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
    iVar3 = DAT_00079c30 + 0x79bfa;
LAB_00079c20:
    __android_log_print(6,iVar3,pcVar4,"isValid",uVar5);
    bVar1 = false;
  }
  return bVar1;
}


