/* Function: setBufferManager   @   00082ce0 */
/* Signature: undefined __thiscall setBufferManager(ExynosCamera3Stream * this, ExynosCameraBufferManager * param_1) */

/* android::ExynosCamera3Stream::setBufferManager(android::ExynosCameraBufferManager*) */

undefined4 __thiscall
android::ExynosCamera3Stream::setBufferManager
          (ExynosCamera3Stream *this,ExynosCameraBufferManager *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x28) == 0) {
    *(ExynosCameraBufferManager **)(this + 0x28) = param_1;
    __android_log_print(3,DAT_00082d60 + 0x82d18,"DEBUG(%s[%d]):m_bufferManager(%p)",
                        "setBufferManager",0x132,param_1);
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_00082d20 + 0x82cf6,"ERR(%s[%d]):m_bufferManager is not NULL",
                        "setBufferManager",0x12d);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


