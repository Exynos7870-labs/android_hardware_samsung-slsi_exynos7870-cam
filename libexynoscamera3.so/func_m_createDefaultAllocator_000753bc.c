/* Function: m_createDefaultAllocator   @   000753bc */
/* Signature: undefined __thiscall m_createDefaultAllocator(ExynosCameraBufferManager * this, bool param_1) */

/* android::ExynosCameraBufferManager::m_createDefaultAllocator(bool) */

undefined4 __thiscall
android::ExynosCameraBufferManager::m_createDefaultAllocator
          (ExynosCameraBufferManager *this,bool param_1)

{
  ExynosCameraIonAllocator *pEVar1;
  int iVar2;
  undefined4 uVar3;
  
  pEVar1 = operator_new(0xb4);
  pEVar1 = (ExynosCameraIonAllocator *)ExynosCameraIonAllocator::ExynosCameraIonAllocator(pEVar1);
  this[0x2c] = (ExynosCameraBufferManager)0x1;
  *(ExynosCameraIonAllocator **)(this + 0x28) = pEVar1;
  iVar2 = ExynosCameraIonAllocator::init(pEVar1,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    __android_log_print(6,DAT_00075428 + 0x753fc,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_defaultAllocator->init failed",
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_createDefaultAllocator",0x553)
    ;
    uVar3 = 0xffffffda;
  }
  return uVar3;
}


