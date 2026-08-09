/* Function: m_createIonAllocator   @   0008e754 */
/* Signature: undefined __thiscall m_createIonAllocator(ExynosCamera * this, ExynosCameraIonAllocator * * param_1) */

/* android::ExynosCamera::m_createIonAllocator(android::ExynosCameraIonAllocator**) */

uint __thiscall
android::ExynosCamera::m_createIonAllocator(ExynosCamera *this,ExynosCameraIonAllocator **param_1)

{
  int iVar1;
  ExynosCameraIonAllocator *pEVar2;
  uint uVar3;
  ExynosCamera *pEVar4;
  int iVar5;
  int iVar6;
  
  pEVar4 = this + 0x78;
  iVar6 = DAT_0008e878 + 0x8e772;
  iVar1 = -1;
  do {
    iVar5 = iVar1;
    __android_log_print(4,DAT_0008e884 + 0x8e784,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):try(%d) to create IonAllocator",
                        *(undefined4 *)(this + 0x68),pEVar4,"m_createIonAllocator",0x10ab,iVar5 + 2)
    ;
    pEVar2 = operator_new(0xb4);
    pEVar2 = (ExynosCameraIonAllocator *)ExynosCameraIonAllocator::ExynosCameraIonAllocator(pEVar2);
    *param_1 = pEVar2;
    uVar3 = ExynosCameraIonAllocator::init(pEVar2,false);
    if (uVar3 < 0x80000000) {
      __android_log_print(3,DAT_0008e870 + 0x8e80c,DAT_0008e874 + 0x8e802,
                          *(undefined4 *)(this + 0x68),pEVar4,"m_createIonAllocator",0x10b1,*param_1
                         );
      return uVar3;
    }
    __android_log_print(6,DAT_0008e888 + 0x8e7ba,iVar6,*(undefined4 *)(this + 0x68),pEVar4,
                        "m_createIonAllocator",0x10af,iVar5 + 2);
    iVar1 = iVar5 + 1;
  } while (iVar5 + 1 < 2);
  __android_log_print(6,DAT_0008e87c + 0x8e7ea,DAT_0008e880 + 0x8e7e0,*(undefined4 *)(this + 0x68),
                      pEVar4,"m_createIonAllocator",0x10b7,iVar5 + 2);
  return 0xffffffda;
}


