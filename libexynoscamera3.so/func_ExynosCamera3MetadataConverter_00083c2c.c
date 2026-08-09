/* Function: ExynosCamera3MetadataConverter   @   00083c2c */
/* Signature: undefined __thiscall ExynosCamera3MetadataConverter(ExynosCamera3MetadataConverter * this, int param_1, ExynosCameraParameters * param_2) */

/* android::ExynosCamera3MetadataConverter::ExynosCamera3MetadataConverter(int,
   android::ExynosCameraParameters*) */

ExynosCamera3MetadataConverter * __thiscall
android::ExynosCamera3MetadataConverter::ExynosCamera3MetadataConverter
          (ExynosCamera3MetadataConverter *this,int param_1,ExynosCameraParameters *param_2)

{
  ExynosCamera3MetadataConverter EVar1;
  int iVar2;
  ExynosCamera3RequestResult *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  android::RefBase::RefBase((RefBase *)(this + 0x9c));
  iVar2 = *(int *)(DAT_00083cf0 + 0x83c4a);
  *(int *)(this + 0x9c) = iVar2 + 0xf8;
  *(int *)this = iVar2 + 0x2c;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::CameraMetadata::CameraMetadata(this + 0x14);
  android::CameraMetadata::CameraMetadata(this + 0x20);
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = uVar5;
  *(undefined4 *)(this + 0x3c) = uVar6;
  *(undefined4 *)(this + 0x40) = uVar7;
  *(int *)(this + 8) = param_1;
  *(ExynosCameraParameters **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x48) = uVar6;
  *(undefined4 *)(this + 0x4c) = uVar7;
  this_00 = (ExynosCamera3RequestResult *)(**(code **)(*(int *)param_2 + 0x160))(param_2);
  uVar3 = ExynosCamera3RequestResult::getFrameCount(this_00);
  *(undefined4 *)(this + 0x10) = uVar3;
  uVar3 = (**(code **)(**(int **)(this + 0xc) + 0x184))(*(int **)(this + 0xc));
  *(undefined2 *)(this + 0x30) = 0;
  this[0x50] = (ExynosCamera3MetadataConverter)0x0;
  this[0x78] = (ExynosCamera3MetadataConverter)0x0;
  *(undefined4 *)(this + 0x2c) = uVar3;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x68) = 5;
  *(undefined4 *)(this + 0x6c) = 5;
  *(undefined4 *)(this + 0x70) = 0xbf800000;
  *(undefined4 *)(this + 0x74) = 0x1e;
  EVar1 = (ExynosCamera3MetadataConverter)(**(code **)(**(int **)(this + 0xc) + 0x4c))();
  this[0x99] = EVar1;
  *(undefined4 *)(this + 0x79) = uVar4;
  *(undefined4 *)(this + 0x7d) = uVar5;
  *(undefined4 *)(this + 0x81) = uVar6;
  *(undefined4 *)(this + 0x85) = uVar7;
  *(undefined4 *)(this + 0x89) = uVar4;
  *(undefined4 *)(this + 0x8d) = uVar5;
  *(undefined4 *)(this + 0x91) = uVar6;
  *(undefined4 *)(this + 0x95) = uVar7;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  return this;
}


