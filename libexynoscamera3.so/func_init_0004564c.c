/* Function: init   @   0004564c */
/* Signature: undefined __thiscall init(ExynosCameraIonAllocator * this, bool param_1) */

/* android::ExynosCameraIonAllocator::init(bool) */

undefined4 __thiscall
android::ExynosCameraIonAllocator::init(ExynosCameraIonAllocator *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 4) == 0) {
    iVar1 = ion_open();
    *(int *)(this + 4) = iVar1;
    if (iVar1 < 0) {
      __android_log_print(6,DAT_0004568c + 0x45682,"ERR(%s):ion_open failed",DAT_00045690 + 0x45684)
      ;
      return 0xffffffea;
    }
  }
  uVar2 = 0;
  if (param_1) {
    uVar2 = 3;
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = uVar2;
  return 0;
}


