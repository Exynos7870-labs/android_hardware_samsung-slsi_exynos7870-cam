/* Function: getResultDataSize   @   00082924 */
/* Signature: undefined __thiscall getResultDataSize(SecAppMarker * this) */

/* SecAppMarker::getResultDataSize() */

int __thiscall SecAppMarker::getResultDataSize(SecAppMarker *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + *(int *)(this + 0x28) * 4 + *(int *)(this + 0x14) +
          *(int *)(this + 0xc);
  *(int *)(this + 0x20) = iVar1;
  return iVar1;
}


