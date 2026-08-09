/* Function: setBufferManager   @   0006de80 */
/* Signature: undefined __thiscall setBufferManager(ExynosCameraPipe * this, ExynosCameraBufferManager * * param_1) */

/* android::ExynosCameraPipe::setBufferManager(android::ExynosCameraBufferManager**) */

undefined4 __thiscall
android::ExynosCameraPipe::setBufferManager
          (ExynosCameraPipe *this,ExynosCameraBufferManager **param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(ExynosCameraBufferManager **)(this + iVar1 * 4 + 8) = param_1[iVar1];
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x19);
  return 0;
}


