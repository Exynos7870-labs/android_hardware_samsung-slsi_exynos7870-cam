/* Function: addSiblingEntity   @   0004a7c4 */
/* Signature: undefined __thiscall addSiblingEntity(ExynosCameraFrame * this, ExynosCameraFrameEntity * param_1, ExynosCameraFrameEntity * param_2) */

/* android::ExynosCameraFrame::addSiblingEntity(android::ExynosCameraFrameEntity*,
   android::ExynosCameraFrameEntity*) */

undefined4 __thiscall
android::ExynosCameraFrame::addSiblingEntity
          (ExynosCameraFrame *this,ExynosCameraFrameEntity *param_1,ExynosCameraFrameEntity *param_2
          )

{
  undefined4 *puVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  iVar2 = *(int *)(this + 8);
  puVar1 = operator_new(0xc);
  *puVar1 = param_2;
  puVar1[2] = iVar2;
  puVar1[1] = *(undefined4 *)(iVar2 + 4);
  *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar1;
  *(undefined4 **)(iVar2 + 4) = puVar1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return 0;
}


