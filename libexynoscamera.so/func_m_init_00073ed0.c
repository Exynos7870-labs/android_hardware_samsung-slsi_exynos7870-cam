/* Function: m_init   @   00073ed0 */
/* Signature: undefined __thiscall m_init(ExynosCameraPipeGSC * this, int * param_1) */

/* android::ExynosCameraPipeGSC::m_init(int*) */

void __thiscall android::ExynosCameraPipeGSC::m_init(ExynosCameraPipeGSC *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  uVar2 = 0;
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 2;
  }
  *(undefined4 *)(this + 0xc) = uVar2;
  return;
}


