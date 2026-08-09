/* Function: ExynosCamera3MetadataConverter   @   00083b6c */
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
  int *in_r3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x2c)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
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
  *(ExynosCameraParameters **)(this + 8) = param_2;
  *(int **)(this + 0xc) = in_r3;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x48) = uVar6;
  *(undefined4 *)(this + 0x4c) = uVar7;
  this_00 = (ExynosCamera3RequestResult *)(**(code **)(*in_r3 + 0x160))();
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


