/* Function: setFrameCount   @   00081c68 */
/* Signature: undefined __thiscall setFrameCount(ExynosCameraRequestManager * this, uint param_1, uint param_2) */

/* android::ExynosCameraRequestManager::setFrameCount(unsigned int, unsigned int) */

void __thiscall
android::ExynosCameraRequestManager::setFrameCount
          (ExynosCameraRequestManager *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ExynosCameraRequest *local_24;
  uint uStack_20;
  char local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00081d30 + 0x81c78);
  local_24 = (ExynosCameraRequest *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfdb0));
  std::
  __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
  ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::ExynosCameraFrame*>>
            (&uStack_20,(pair_conflict *)(this + 0xfda4));
  if (local_1c == '\0') {
    __android_log_print(6,DAT_00081d44 + 0x81cc2,DAT_00081d48 + 0x81cc4,
                        *(undefined4 *)(this + 0x148),this + 4,"setFrameCount",0x8c8,param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfdb0));
  uVar1 = m_get(this,param_2,&local_24,(map *)(this + 0x124),(Mutex *)(this + 0x144));
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00081d4c + 0x81d06,DAT_00081d50 + 0x81d08,
                        *(undefined4 *)(this + 0x148),this + 4,"setFrameCount",0x8ce,param_2);
  }
  (**(code **)(*(int *)local_24 + 0xc))(local_24,param_1);
  iVar2 = **(int **)(DAT_00081d54 + 0x81d1e) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


