/* Function: m_createIonAllocator   @   0009b834 */
/* Signature: undefined __thiscall m_createIonAllocator(ExynosCamera3 * this, ExynosCameraIonAllocator * * param_1) */

/* android::ExynosCamera3::m_createIonAllocator(android::ExynosCameraIonAllocator**) */

uint __thiscall
android::ExynosCamera3::m_createIonAllocator(ExynosCamera3 *this,ExynosCameraIonAllocator **param_1)

{
  int iVar1;
  ExynosCameraIonAllocator *pEVar2;
  uint uVar3;
  ExynosCamera3 *pEVar4;
  int iVar5;
  int iVar6;
  
  pEVar4 = this + 0x8c;
  iVar6 = DAT_0009b95c + 0x9b852;
  iVar1 = -1;
  do {
    iVar5 = iVar1;
    __android_log_print(4,DAT_0009b968 + 0x9b866,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):try(%d) to create IonAllocator",
                        *(undefined4 *)(this + 0x88),pEVar4,"m_createIonAllocator",0x115b,iVar5 + 2)
    ;
    pEVar2 = operator_new(0xb4);
    pEVar2 = (ExynosCameraIonAllocator *)ExynosCameraIonAllocator::ExynosCameraIonAllocator(pEVar2);
    *param_1 = pEVar2;
    uVar3 = ExynosCameraIonAllocator::init(pEVar2,false);
    if (uVar3 < 0x80000000) {
      __android_log_print(3,DAT_0009b954 + 0x9b8f2,DAT_0009b958 + 0x9b8e8,
                          *(undefined4 *)(this + 0x88),pEVar4,"m_createIonAllocator",0x1161,*param_1
                         );
      return uVar3;
    }
    __android_log_print(6,DAT_0009b96c + 0x9b89e,iVar6,*(undefined4 *)(this + 0x88),pEVar4,
                        "m_createIonAllocator",0x115f,iVar5 + 2);
    iVar1 = iVar5 + 1;
  } while (iVar5 + 1 < 2);
  __android_log_print(6,DAT_0009b960 + 0x9b8d0,DAT_0009b964 + 0x9b8c6,*(undefined4 *)(this + 0x88),
                      pEVar4,"m_createIonAllocator",0x1167,iVar5 + 2);
  return 0xffffffda;
}


