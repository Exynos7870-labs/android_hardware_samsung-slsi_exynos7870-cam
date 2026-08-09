/* Function: operator=   @   0004cda4 */
/* Signature: undefined __thiscall operator=(ExynosCameraBuffer * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraBuffer::TEMPNAMEPLACEHOLDERVALUE(android::ExynosCameraBuffer const&) */

void __thiscall
android::ExynosCameraBuffer::operator=(ExynosCameraBuffer *this,ExynosCameraBuffer *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined4 *)(this + iVar1 + 0xc) = *(undefined4 *)(param_1 + iVar1 + 0xc);
    *(undefined4 *)(this + iVar1 + 0x20) = *(undefined4 *)(param_1 + iVar1 + 0x20);
    *(undefined4 *)(this + iVar1 + 0x34) = *(undefined4 *)(param_1 + iVar1 + 0x34);
    *(undefined4 *)(this + iVar1 + 0x48) = *(undefined4 *)(param_1 + iVar1 + 0x48);
    iVar1 = iVar2;
  } while (iVar2 != 0x14);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  return;
}


