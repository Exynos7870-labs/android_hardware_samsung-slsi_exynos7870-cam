/* Function: m_alloc   @   0007aae8 */
/* Signature: undefined __thiscall m_alloc(GrallocExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::GrallocExynosCameraBufferManager::m_alloc(int, int) */

void __thiscall
android::GrallocExynosCameraBufferManager::m_alloc
          (GrallocExynosCameraBufferManager *this,int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  GrallocExynosCameraBufferManager *pGVar6;
  int iVar7;
  undefined4 uVar8;
  GrallocExynosCameraBufferManager *pGVar9;
  char *pcVar10;
  uint uVar11;
  GrallocExynosCameraBufferManager *pGVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  double dVar18;
  undefined4 uVar19;
  timeval local_48;
  timeval tStack_40;
  int local_34;
  
  local_34 = **(int **)(DAT_0007ae60 + 0x7ab02);
  local_48.tv_sec = 0;
  local_48.tv_usec = 0;
  tStack_40.tv_sec = 0;
  tStack_40.tv_usec = 0;
  if (*(int *)(this + 0x1104) == 0) {
    uVar8 = *(undefined4 *)(this + 0xfb0);
    uVar19 = 0x793;
    iVar5 = DAT_0007af10 + 0x7ad98;
    iVar14 = DAT_0007af14 + 0x7ada0;
    pcVar10 = (char *)(DAT_0007af18 + 0x7ada2);
  }
  else {
    iVar5 = (**(code **)(*(int *)this + 0x34))(this);
    if (iVar5 == 0) {
      __android_log_print(6,DAT_0007ae68 + 0x7ab44,"[CAM_ID(%d)][%s]-ERR(%s[%d]):m_reqBufCount(%d)",
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_0007ae64 + 0x7ab48,0x799,
                          *(undefined4 *)(this + 0xc));
      (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)(this + 0xc));
    }
    iVar5 = ExynosCameraGrallocAllocator::getMinUndequeueBuffer
                      (*(ExynosCameraGrallocAllocator **)(this + 0x1104));
    *(int *)(this + 0x11ac) = iVar5;
    fVar4 = DAT_0007aee8;
    if (-1 < iVar5) {
      if (param_1 < param_2) {
        iVar14 = 0;
        pGVar12 = this + param_1 * 0x74 + 0x50;
        pGVar6 = this + 0xeb0;
        iVar5 = param_1;
        do {
          gettimeofday(&local_48,(__timezone_ptr_t)0x0);
          iVar7 = ExynosCameraGrallocAllocator::alloc
                            (*(ExynosCameraGrallocAllocator **)(this + 0x1104),
                             (native_handle ***)(this + iVar5 * 4 + 0x1108),
                             (int *)(this + iVar5 * 0x74 + 0x3c),
                             (char **)(this + iVar5 * 0x74 + 0x78),(int *)(this + 0x11b4),
                             (bool *)(this + iVar5 + 0x1188));
          if (iVar7 != 0) {
            uVar8 = *(undefined4 *)(this + 0xfb0);
            pcVar10 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):alloc failed [bufIndex=%d]";
            uVar19 = 0x7b0;
            iVar5 = DAT_0007aea8 + 0x7ae3c;
            iVar14 = DAT_0007aeac + 0x7ae40;
            goto LAB_0007adc4;
          }
          iVar7 = *(int *)(this + iVar5 * 0x74 + 0x34);
          if (this[0x21] != (GrallocExynosCameraBufferManager)0x0) {
            iVar7 = iVar7 - *(int *)(this + 0x24);
          }
          uVar15 = 0;
          pGVar9 = pGVar12;
          if (0 < iVar7) {
            do {
              iVar7 = iVar7 + -1;
              uVar15 = uVar15 + *(int *)pGVar9;
              pGVar9 = pGVar9 + 4;
            } while (iVar7 != 0);
          }
          gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
          fVar17 = (float)VectorUnsignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar8 = *(undefined4 *)(this + iVar5 * 0x74 + 0x98);
          dVar18 = (double)(fVar17 * fVar4);
          uVar2 = tStack_40.tv_usec / 1000;
          uVar3 = local_48.tv_usec / 1000;
          lVar1 = (ulonglong)(uint)(tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                  CONCAT44((((tStack_40.tv_sec >> 0x1f) - (local_48.tv_sec >> 0x1f)) -
                           (uint)((uint)tStack_40.tv_sec < (uint)local_48.tv_sec)) * 1000,
                           uVar2 - uVar3);
          uVar11 = (uint)lVar1;
          iVar13 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
                   (int)((ulonglong)lVar1 >> 0x20);
          iVar7 = iVar5;
          __android_log_print(3,DAT_0007af24 + 0x7acc2,DAT_0007af28 + 0x7acc4,
                              *(undefined4 *)(this + 0xfb0),pGVar6,DAT_0007af20 + 0x7ac82,0x7c2,
                              uVar11,uVar8,iVar5,dVar18);
          iVar14 = iVar14 + uVar11;
          bVar16 = uVar15 * 0xd48 >> 0x14 < uVar11;
          if ((int)(-(uint)bVar16 - iVar13) < 0 !=
              (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)bVar16))) {
            uVar8 = *(undefined4 *)(this + iVar5 * 0x74 + 0x98);
            dVar18 = (double)(ulonglong)uVar15;
            iVar7 = iVar5;
            __android_log_print(5,DAT_0007af30 + 0x7ad0c,DAT_0007af34 + 0x7ad0e,
                                *(undefined4 *)(this + 0xfb0),pGVar6,DAT_0007af2c + 0x7acf4,0x7c7,
                                uVar15 * 0xd48 >> 0x14,uVar8,iVar5,uVar15);
          }
          *(int *)(this + 0x11a8) = *(int *)(this + 0x11a8) + 1;
          iVar13 = ExynosCameraBufferManager::updateStatus
                             ((ExynosCameraBufferManager *)this,iVar5,0,0,1);
          if (iVar13 != 0) {
            uVar8 = *(undefined4 *)(this + 0xfb0);
            uVar19 = 0x7d6;
            iVar5 = DAT_0007aeec + 0x7ae56;
            iVar14 = DAT_0007aef0 + 0x7ae5c;
            pcVar10 = (char *)((int)&DAT_0007ae60 + DAT_0007aef4);
            goto LAB_0007adc4;
          }
          iVar5 = iVar5 + 1;
          pGVar12 = pGVar12 + 0x74;
        } while (iVar5 < param_2);
        __android_log_print(3,DAT_0007aefc + 0x7ad60,DAT_0007af00 + 0x7ad64,
                            *(undefined4 *)(this + 0xfb0),pGVar6,DAT_0007aef8 + 0x7ad5a,0x7db,iVar14
                            ,uVar8,iVar7,dVar18);
        if (param_1 < param_2) {
          do {
            m_cancelReuseBuffer(this,param_1,true);
            param_1 = param_1 + 1;
          } while (param_2 != param_1);
        }
      }
      else {
        __android_log_print(3,DAT_0007aea0 + 0x7adf2,DAT_0007aea4 + 0x7adf4,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_0007ae9c + 0x7ade8,0x7db,
                            0);
      }
      (**(code **)(**(int **)(this + 0x11c0) + 0x1c))();
      uVar8 = 0;
      goto LAB_0007ae08;
    }
    uVar8 = *(undefined4 *)(this + 0xfb0);
    uVar19 = 0x7a0;
    iVar5 = DAT_0007af04 + 0x7adba;
    iVar14 = DAT_0007af08 + 0x7adc4;
    pcVar10 = (char *)(DAT_0007af0c + 0x7adc6);
  }
LAB_0007adc4:
  __android_log_print(6,iVar14,pcVar10,uVar8,this + 0xeb0,iVar5,uVar19);
  uVar8 = 0xffffffda;
LAB_0007ae08:
  if (**(int **)(DAT_0007af1c + 0x7ae10) == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


