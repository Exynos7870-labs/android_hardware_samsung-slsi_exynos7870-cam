/* Function: allocMulti   @   00078260 */
/* Signature: undefined __thiscall allocMulti(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::allocMulti() */

void __thiscall
android::MHBExynosCameraBufferManager::allocMulti(MHBExynosCameraBufferManager *this)

{
  *(undefined4 *)(this + 5000) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = 1;
  ExynosCameraBufferManager::alloc((ExynosCameraBufferManager *)this);
  return;
}


