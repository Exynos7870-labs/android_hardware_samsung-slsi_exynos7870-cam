/* Function: getStream   @   0008370c */
/* Signature: undefined __thiscall getStream(ExynosCameraStreamManager * this, int param_1, ExynosCameraStream * * param_2) */

/* android::ExynosCameraStreamManager::getStream(int, android::ExynosCameraStream**) */

uint __thiscall
android::ExynosCameraStreamManager::getStream
          (ExynosCameraStreamManager *this,int param_1,ExynosCameraStream **param_2)

{
  uint uVar1;
  
  *param_2 = (ExynosCameraStream *)0x0;
  uVar1 = m_get(this,param_1,param_2,(map *)(this + 0x10),(Mutex *)(this + 0x1c));
  if (0x7fffffff < uVar1) {
    *param_2 = (ExynosCameraStream *)0x0;
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


