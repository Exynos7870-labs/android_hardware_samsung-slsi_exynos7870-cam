/* Function: ExynosCameraFrameEntity   @   00044e3c */
/* Signature: undefined __thiscall ExynosCameraFrameEntity(ExynosCameraFrameEntity * this, uint param_1, entity_type param_2, entity_buffer_type param_3) */

/* android::ExynosCameraFrameEntity::ExynosCameraFrameEntity(unsigned int, android::entity_type,
   android::entity_buffer_type) */

ExynosCameraFrameEntity * __thiscall
android::ExynosCameraFrameEntity::ExynosCameraFrameEntity
          (ExynosCameraFrameEntity *this,undefined4 param_1,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + 4));
  iVar4 = 0x78;
  do {
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + iVar4));
    iVar4 = iVar4 + 0x74;
  } while (iVar4 != 0x8a0);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)this = param_1;
  *(undefined4 *)(this + 0x8d0) = 0;
  *(undefined4 *)(this + 0x8d4) = 0;
  *(int *)(this + 0x8d8) = param_3;
  *(undefined4 *)(this + 0x8c0) = 0;
  *(undefined4 *)(this + 0x8c4) = uVar2;
  *(undefined4 *)(this + 0x8c8) = uVar3;
  *(undefined4 *)(this + 0x8cc) = uVar1;
  *(undefined4 *)(this + 0x8b0) = 0;
  *(undefined4 *)(this + 0x8b4) = uVar2;
  *(undefined4 *)(this + 0x8b8) = uVar3;
  *(undefined4 *)(this + 0x8bc) = uVar1;
  *(undefined4 *)(this + 0x8a0) = 0;
  *(undefined4 *)(this + 0x8a4) = uVar2;
  *(undefined4 *)(this + 0x8a8) = uVar3;
  *(undefined4 *)(this + 0x8ac) = uVar1;
  iVar4 = DAT_00044f08;
  if (param_3 == 2) {
    *(undefined4 *)(this + 0x8e0) = 1;
    *(undefined4 *)(this + 0x8e4) = 1;
  }
  else {
    if (param_3 == 1) {
      uVar2 = 1;
      uVar3 = 0;
    }
    else {
      uVar2 = 0;
      if (param_3 != 0) {
        *(undefined4 *)(this + 0x8e0) = 0;
        *(undefined4 *)(this + 0x8e4) = 0;
        *(undefined4 *)(this + 0x8d8) = 3;
        __android_log_print(6,iVar4 + 0x44ed6,"ERR(%s[%d]):setEntityType fail, pipeId(%d), type(%d)"
                            ,"ExynosCameraFrameEntity",0x6d0,param_1,param_3);
        goto LAB_00044edc;
      }
      uVar3 = 1;
    }
    *(undefined4 *)(this + 0x8e0) = uVar3;
    *(undefined4 *)(this + 0x8e4) = uVar2;
  }
LAB_00044edc:
  this[0x938] = (ExynosCameraFrameEntity)0x0;
  *(undefined4 *)(this + 0x8dc) = param_4;
  *(undefined4 *)(this + 0x92c) = 1;
  *(undefined4 *)(this + 0x930) = 0;
  *(undefined4 *)(this + 0x934) = 0;
  *(undefined4 *)(this + 0x93c) = 0xffffffff;
  *(undefined4 *)(this + 0x940) = 0;
  return this;
}


