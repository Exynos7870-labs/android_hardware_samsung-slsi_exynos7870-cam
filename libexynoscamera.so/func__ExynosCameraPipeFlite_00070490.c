/* Function: ~ExynosCameraPipeFlite   @   00070490 */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

ExynosCameraPipeFlite * __thiscall
android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)this + 0xc))(this);
  return this;
}


