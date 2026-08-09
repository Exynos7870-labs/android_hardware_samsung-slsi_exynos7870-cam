/* Function: createStream   @   000832b0 */
/* Signature: undefined __thiscall createStream(ExynosCameraStreamManager * this, int param_1, camera3_stream * param_2) */

/* android::ExynosCameraStreamManager::createStream(int, camera3_stream*) */

RefBase * __thiscall
android::ExynosCameraStreamManager::createStream
          (ExynosCameraStreamManager *this,int param_1,camera3_stream *param_2)

{
  RefBase *this_00;
  int iVar1;
  ExynosCameraStreamManager *this_01;
  
  this_00 = operator_new(0x2c);
  android::RefBase::RefBase(this_00);
  iVar1 = DAT_0008332c;
  *(undefined4 *)(this_00 + 0x28) = 0;
  *(camera3_stream **)(this_00 + 8) = param_2;
  *(int *)(this_00 + 0xc) = param_1;
  iVar1 = *(int *)(iVar1 + 0x832d4);
  *(undefined4 *)(this_00 + 0x10) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x14) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x18) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x24) = 0xffffffff;
  *(int *)this_00 = iVar1 + 8;
  *(RefBase **)(param_2 + 0x18) = this_00;
  this_01 = (ExynosCameraStreamManager *)
            m_insert(this,param_1,(ExynosCameraStream *)this_00,(map *)(this + 0x10),
                     (Mutex *)(this + 0x1c));
  if ((ExynosCameraStreamManager *)0x7fffffff < this_01) {
    m_delete(this_01,(ExynosCameraStream *)this_00);
    __android_log_print(6,DAT_00083330 + 0x8331c,DAT_00083334 + 0x8331e,"createStream",0x1bf,param_1
                       );
    this_00 = (RefBase *)0x0;
  }
  return this_00;
}


