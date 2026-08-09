/* Function: operator=   @   00069bdc */
/* Signature: undefined __thiscall operator=(ExynosCameraPerframeNodeGroupInfo * this, ExynosCameraPerframeNodeGroupInfo * param_1) */

/* android::ExynosCameraPerframeNodeGroupInfo::TEMPNAMEPLACEHOLDERVALUE(android::ExynosCameraPerframeNodeGroupInfo
   const&) */

void __thiscall
android::ExynosCameraPerframeNodeGroupInfo::operator=
          (ExynosCameraPerframeNodeGroupInfo *this,ExynosCameraPerframeNodeGroupInfo *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0xc;
    *(undefined4 *)(this + iVar1 + 0x10) = *(undefined4 *)(param_1 + iVar1 + 0x10);
    *(undefined4 *)(this + iVar1 + 0x14) = *(undefined4 *)(param_1 + iVar1 + 0x14);
    *(undefined4 *)(this + iVar1 + 0x18) = *(undefined4 *)(param_1 + iVar1 + 0x18);
    iVar1 = iVar2;
  } while (iVar2 != 0x3c);
  return;
}


