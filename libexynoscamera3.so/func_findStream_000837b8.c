/* Function: findStream   @   000837b8 */
/* Signature: undefined __thiscall findStream(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::findStream(int) */

bool __thiscall
android::ExynosCameraStreamManager::findStream(ExynosCameraStreamManager *this,int param_1)

{
  int iVar1;
  
  iVar1 = m_find(this,param_1,(map *)(this + 0x10),(Mutex *)(this + 0x1c));
  return iVar1 == 0;
}


