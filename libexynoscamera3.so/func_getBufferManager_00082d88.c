/* Function: getBufferManager   @   00082d88 */
/* Signature: undefined __thiscall getBufferManager(ExynosCamera3Stream * this, ExynosCameraBufferManager * * param_1) */

/* android::ExynosCamera3Stream::getBufferManager(android::ExynosCameraBufferManager**) */

undefined4 __thiscall
android::ExynosCamera3Stream::getBufferManager
          (ExynosCamera3Stream *this,ExynosCameraBufferManager **param_1)

{
  undefined4 uVar1;
  ExynosCameraBufferManager *pEVar2;
  
  pEVar2 = *(ExynosCameraBufferManager **)(this + 0x28);
  if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
    __android_log_print(6,DAT_00082db8 + 0x82da4,"ERR(%s[%d]):m_bufferManager is NULL",
                        "getBufferManager",0x13d);
    uVar1 = 0xffffffda;
    pEVar2 = (ExynosCameraBufferManager *)0x0;
  }
  else {
    uVar1 = 0;
  }
  *param_1 = pEVar2;
  return uVar1;
}


