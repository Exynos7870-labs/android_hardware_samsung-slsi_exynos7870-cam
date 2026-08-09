/* Function: getBuffer   @   00076eb4 */
/* Signature: undefined __thiscall getBuffer(ExynosCameraBufferManager * this, int * param_1, EXYNOS_CAMERA_BUFFER_POSITION param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCameraBufferManager::getBuffer(int*, android::EXYNOS_CAMERA_BUFFER_POSITION,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraBufferManager::getBuffer
          (ExynosCameraBufferManager *this,int *param_1,undefined4 param_3,
          ExynosCameraBuffer *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  pthread_mutex_t *__mutex;
  int iVar7;
  int iVar8;
  ExynosCameraBufferManager *pEVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00077158 + 0x76ec8);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  local_34 = 0xffffffff;
  uStack_30 = 0xffffffff;
  local_2c = *param_1;
  if (*(int *)(this + 0x10) == 0) {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_allocatedBufCount equals zero";
    uVar11 = 0x2be;
    iVar1 = DAT_00077190 + 0x76f3a;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x58))(this,&local_2c,&uStack_30,&local_34);
    if (iVar1 == 0) {
      pEVar9 = this + 0xeb0;
      iVar1 = 0;
      __mutex = (pthread_mutex_t *)(this + 0xfbc);
      iVar7 = DAT_00077170 + 0x76f7e;
      iVar8 = DAT_00077174 + 0x76f80;
      do {
        if ((local_2c < 0) || (*(int *)(this + 0x10) + *(int *)(this + 0xfc4) <= local_2c)) {
          pthread_mutex_lock(__mutex);
          piVar2 = (int *)(*(int **)(this + 0xfb8))[2];
          if (piVar2 != *(int **)(this + 0xfb8)) {
            local_2c = *piVar2;
            iVar3 = piVar2[1];
            iVar5 = piVar2[2];
            *(int *)(iVar3 + 8) = iVar5;
            *(int *)(iVar5 + 4) = iVar3;
            if (piVar2 != (int *)0x0) {
              operator_delete(piVar2);
            }
          }
        }
        else {
          pthread_mutex_lock(__mutex);
          piVar2 = *(int **)(this + 0xfb8);
          do {
            piVar2 = (int *)piVar2[2];
            if (piVar2 == *(int **)(this + 0xfb8)) goto LAB_0007705e;
          } while (local_2c != *piVar2);
          iVar3 = piVar2[1];
          iVar5 = piVar2[2];
          *(int *)(iVar3 + 8) = iVar5;
          *(int *)(iVar5 + 4) = iVar3;
          operator_delete(piVar2);
        }
LAB_0007705e:
        pthread_mutex_unlock(__mutex);
        if ((-1 < local_2c) && (local_2c < *(int *)(this + 0x10) + *(int *)(this + 0xfc4))) {
          if (1 < *(uint *)(this + local_2c * 0x74 + 0x94)) {
            uVar6 = *(undefined4 *)(this + 0xfb0);
            uVar11 = 0x2e9;
            iVar8 = DAT_00077184 + 0x77126;
            iVar7 = DAT_00077180 + 0x77128;
            iVar1 = local_2c;
            goto LAB_00077126;
          }
          iVar1 = updateStatus(this,local_2c,0,param_3,2);
          if (iVar1 == 0) {
LAB_00077138:
            *(int *)(this + local_2c * 0x74 + 0x30) = local_2c;
            *(undefined4 *)(this + local_2c * 0x74 + 0x9c) = uStack_30;
            *(undefined4 *)(this + local_2c * 0x74 + 0xa0) = local_34;
            *param_1 = local_2c;
            ExynosCameraBuffer::operator=
                      (param_4,(ExynosCameraBuffer *)(this + local_2c * 0x74 + 0x30));
          }
          else {
            __android_log_print(6,DAT_00077188 + 0x770fa,DAT_0007718c + 0x770fc,
                                *(undefined4 *)(this + 0xfb0),pEVar9,"getBuffer",0x2f2,local_2c,
                                param_3,2);
          }
          goto LAB_00076f42;
        }
        if (*(int *)(this + 0xfc0) != 1) {
          if ((*(int *)(this + 0x10) == 1) && (local_2c = 0, -1 < iVar1)) goto LAB_00077138;
          goto LAB_00076f42;
        }
        iVar1 = (**(code **)(*(int *)this + 0x4c))(this,1);
        if (iVar1 < 0) goto LAB_00077096;
        pthread_mutex_lock(__mutex);
        iVar3 = *(int *)(this + 0x10);
        iVar5 = *(int *)(this + 0xfc4);
        iVar10 = *(int *)(this + 0xfb8);
        piVar2 = operator_new(0xc);
        *piVar2 = iVar5 + iVar3;
        piVar2[2] = iVar10;
        piVar2[1] = *(int *)(iVar10 + 4);
        *(int **)(*(int *)(iVar10 + 4) + 8) = piVar2;
        *(int **)(iVar10 + 4) = piVar2;
        pthread_mutex_unlock(__mutex);
        local_2c = *(int *)(this + 0xfc4) + *(int *)(this + 0x10);
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
        dumpBufferInfo(this);
        __android_log_print(4,iVar7,iVar8,*(undefined4 *)(this + 0xfb0),pEVar9,"getBuffer",0x307,
                            local_2c);
      } while( true );
    }
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar11 = 0x2c5;
    pcVar4 = (char *)(DAT_0007716c + 0x76f1a);
    iVar1 = DAT_00077168 + 0x76f1e;
  }
  __android_log_print(6,iVar1,pcVar4,uVar6,this + 0xeb0,"getBuffer",uVar11);
LAB_00076f42:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  iVar1 = **(int **)(DAT_000771d4 + 0x76f50) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
LAB_00077096:
  uVar6 = *(undefined4 *)(this + 0xfb0);
  uVar11 = 0x2fd;
  iVar8 = DAT_0007717c + 0x770b6;
  iVar7 = DAT_00077178 + 0x770ba;
  iVar1 = *(int *)(this + 0x10);
LAB_00077126:
  __android_log_print(6,iVar7,iVar8,uVar6,pEVar9,"getBuffer",uVar11,iVar1);
  goto LAB_00076f42;
}


