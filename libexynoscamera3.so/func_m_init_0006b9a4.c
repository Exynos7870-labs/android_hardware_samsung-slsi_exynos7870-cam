/* Function: m_init   @   0006b9a4 */
/* Signature: undefined __thiscall m_init(ExynosCameraMCPipe * this, ExynosCameraDeviceInfo * param_1) */

/* android::ExynosCameraMCPipe::m_init(android::ExynosCameraDeviceInfo*) */

void __thiscall
android::ExynosCameraMCPipe::m_init(ExynosCameraMCPipe *this,ExynosCameraDeviceInfo *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *(ExynosCameraDeviceInfo **)(this + 0x1650) = param_1;
  iVar2 = 0xc;
  iVar3 = 0xdb8;
  iVar4 = 0xc8c;
  iVar5 = 0;
  do {
    *(undefined4 *)(this + iVar5 * 4 + 0x1524) = 0;
    *(undefined4 *)(this + iVar4) = 0;
    *(undefined4 *)(this + iVar4 + 0x960) = 0xffffffff;
    *(undefined4 *)(this + iVar4 + 0x8fc) = 0xffffffff;
    this[iVar5 + 0x21ac] = (ExynosCameraMCPipe)0x0;
    *(undefined4 *)(this + iVar4 + 200) = 0;
    __aeabi_memclr4(this + iVar2,0x80);
    __aeabi_memclr(this + iVar3,0x4c);
    if (*(int *)(this + 0x1650) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(&__DT_SYMTAB[0x15].st_info + *(int *)(this + 0x1650) + iVar5 * 4);
    }
    iVar2 = iVar2 + 0x80;
    iVar3 = iVar3 + 0x4c;
    *(undefined4 *)(this + iVar5 * 4 + 0xcf0) = uVar1;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 1;
  } while (iVar2 != 0xc8c);
  *(undefined4 *)(this + 0x1654) = 0;
  return;
}


