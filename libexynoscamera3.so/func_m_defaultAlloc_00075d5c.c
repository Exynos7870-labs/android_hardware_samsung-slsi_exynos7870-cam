/* Function: m_defaultAlloc   @   00075d5c */
/* Signature: undefined __thiscall m_defaultAlloc(ExynosCameraBufferManager * this, int param_1, int param_2, bool param_3) */

/* android::ExynosCameraBufferManager::m_defaultAlloc(int, int, bool) */

void __thiscall
android::ExynosCameraBufferManager::m_defaultAlloc
          (ExynosCameraBufferManager *this,int param_1,int param_2,bool param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ExynosCameraBufferManager *pEVar10;
  ExynosCameraBufferManager *pEVar11;
  uint uVar12;
  int iVar13;
  ExynosCameraBufferManager *pEVar14;
  ExynosCameraBufferManager *pEVar15;
  int iVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  undefined4 uVar19;
  int local_74;
  int local_68;
  ExynosCameraBufferManager *local_60;
  int local_5c;
  int local_58;
  int local_54;
  timeval local_48;
  timeval tStack_40;
  int local_34;
  
  fVar4 = DAT_0007615c;
  local_34 = **(int **)(DAT_00076364 + 0x75d76);
  local_48.tv_sec = 0;
  local_48.tv_usec = 0;
  tStack_40.tv_sec = 0;
  tStack_40.tv_usec = 0;
  if (*(int *)(this + 0x28) == 0) {
    __android_log_print(6,DAT_000763f4 + 0x75dc0,DAT_000763f8 + 0x75dc2,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_defaultAlloc",0x3cc);
    param_1 = 0;
  }
  else {
    if (-1 < (param_2 | param_1)) {
      if (param_3) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
        if (this[0x20] != (ExynosCameraBufferManager)0x0) {
          bVar6 = true;
        }
      }
      if (param_1 < param_2) {
        pEVar14 = this + 0xeb0;
        pEVar10 = this + param_1 * 0x74 + 0x3c;
        local_68 = 0x6a4;
        local_5c = 0;
        local_74 = 0;
        local_54 = 0;
        local_58 = 1;
        do {
          iVar5 = local_54;
          iVar16 = local_58;
          iVar13 = local_68;
          local_60 = this + 0xfb0;
          if (param_3) {
            iVar9 = *(int *)(this + param_1 * 0x74 + 0x34);
            local_58 = 1;
            local_54 = 0;
            iVar13 = iVar9 - *(int *)(this + 0x24);
            local_68 = 0x6a4;
            goto LAB_000760c8;
          }
          iVar9 = *(int *)(this + param_1 * 0x74 + 0x34);
          if (this[0x21] != (ExynosCameraBufferManager)0x0) {
            iVar9 = iVar9 - *(int *)(this + 0x24);
          }
          local_68 = 0x6a4;
          local_54 = 0;
          local_58 = 1;
          switch(*(undefined4 *)(this + param_1 * 0x74 + 0x98)) {
          case 0:
            break;
          case 1:
            goto switchD_00075eaa_caseD_1;
          case 2:
            iVar16 = *(int *)(this + 8);
            iVar13 = 0;
            if (0 < iVar16) {
              iVar13 = iVar16;
            }
            if (iVar13 <= param_1) {
              __android_log_print(4,DAT_0007642c + 0x7602a,DAT_00076430 + 0x7602c,
                                  *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x409,
                                  param_1,iVar13,iVar16);
              local_68 = 0x6a4;
              local_54 = 0;
              goto LAB_000760b4;
            }
            __android_log_print(4,DAT_00076424 + 0x75ef0,DAT_00076428 + 0x75ef2,
                                *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x402,param_1
                                ,iVar13,iVar16);
            local_54 = 0x200000;
LAB_00075f62:
            local_68 = 0x32;
            local_58 = 0x10;
            break;
          case 3:
            iVar16 = *(int *)(this + 8);
            uVar8 = *(undefined4 *)(this + 0xfb0);
            iVar13 = 0;
            if (0 < iVar16) {
              iVar13 = iVar16;
            }
            if (param_1 < iVar13) {
              __android_log_print(4,DAT_00076434 + 0x75f54,DAT_00076438 + 0x75f56,uVar8,pEVar14,
                                  "m_defaultAlloc",0x417,param_1,iVar13,iVar16);
              local_54 = 0x200003;
              goto LAB_00075f62;
            }
            uVar19 = 0x41f;
            iVar5 = DAT_0007643c + 0x76056;
            iVar7 = DAT_00076440 + 0x76058;
            goto LAB_000760a8;
          case 4:
            __android_log_print(3,DAT_00076444 + 0x75f78,"DEBUG(%s[%d]):SYNC_FORCE_CACHED",
                                "m_defaultAlloc",0x427);
            local_68 = 0x302;
            local_54 = 0x23;
            goto LAB_000760b4;
          case 5:
            iVar16 = *(int *)(this + 8);
            iVar13 = 0;
            if (0 < iVar16) {
              iVar13 = iVar16;
            }
            if (param_1 < iVar13) {
              __android_log_print(4,DAT_00076448 + 0x75fbc,DAT_0007644c + 0x75fbe,
                                  *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x434,
                                  param_1,iVar13,iVar16);
              local_54 = 0x10;
LAB_00076004:
              local_68 = 0x32;
              local_58 = 0x800;
            }
            else {
              __android_log_print(4,DAT_00076450 + 0x76076,DAT_00076454 + 0x76078,
                                  *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x43b,
                                  param_1,iVar13,iVar16);
              local_68 = 0x6a4;
              local_58 = 1;
              local_54 = 1;
            }
            break;
          case 6:
            iVar16 = *(int *)(this + 8);
            uVar8 = *(undefined4 *)(this + 0xfb0);
            iVar13 = 0;
            if (0 < iVar16) {
              iVar13 = iVar16;
            }
            if (param_1 < iVar13) {
              __android_log_print(4,DAT_00076458 + 0x75ffa,DAT_0007645c + 0x75ffc,uVar8,pEVar14,
                                  "m_defaultAlloc",0x449,param_1,iVar13,iVar16);
              local_54 = 0x13;
              goto LAB_00076004;
            }
            uVar19 = 0x451;
            iVar5 = DAT_00076460 + 0x760a8;
            iVar7 = DAT_00076464 + 0x760aa;
LAB_000760a8:
            __android_log_print(4,iVar5,iVar7,uVar8,pEVar14,"m_defaultAlloc",uVar19,param_1,iVar13,
                                iVar16);
switchD_00075eaa_caseD_1:
            local_68 = 0x302;
            local_54 = 3;
LAB_000760b4:
            local_58 = 1;
            break;
          default:
            __android_log_print(6,DAT_00076420 + 0x75f1c,
                                "[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer type is invaild (%d)",
                                *(undefined4 *)local_60,pEVar14,"m_defaultAlloc",0x45a,
                                *(undefined4 *)(this + param_1 * 0x74 + 0x98));
            local_68 = iVar13;
            local_58 = iVar16;
            local_54 = iVar5;
          }
          local_5c = 0;
          gettimeofday(&local_48,(__timezone_ptr_t)0x0);
          iVar13 = 0;
LAB_000760c8:
          if (iVar13 < iVar9) {
            pEVar11 = pEVar10;
            iVar16 = iVar13;
            do {
              if (*(int *)(pEVar11 + iVar13 * 4) < 0) {
                pEVar15 = pEVar11 + iVar13 * 4;
                iVar5 = ExynosCameraIonAllocator::alloc
                                  (*(ExynosCameraIonAllocator **)(this + 0x28),
                                   *(int *)(pEVar15 + 0x14),(int *)pEVar15,(char **)(pEVar15 + 0x3c)
                                   ,local_58,local_54,bVar6);
                if (iVar5 != 0) {
                  __android_log_print(6,DAT_000763d4 + 0x762d8,DAT_000763d8 + 0x762da,
                                      *(undefined4 *)local_60,pEVar14,"m_defaultAlloc",0x49a,param_1
                                      ,iVar16,*(undefined4 *)(pEVar11 + iVar13 * 4 + 0x14));
                  goto LAB_000762ea;
                }
                if (!param_3) {
                  local_5c = local_5c + *(int *)(pEVar15 + 0x14);
                }
              }
              else {
                __android_log_print(6,DAT_00076408 + 0x760fc,DAT_0007640c + 0x760fe,
                                    *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x467,
                                    param_1,iVar16,*(int *)(pEVar11 + iVar13 * 4));
              }
              iVar16 = iVar16 + 1;
              pEVar11 = pEVar11 + 4;
            } while (iVar16 < iVar9);
          }
          if (!param_3) {
            gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
            fVar18 = (float)VectorUnsignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = tStack_40.tv_usec / 1000;
            uVar3 = local_48.tv_usec / 1000;
            lVar1 = (ulonglong)(uint)(tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                    CONCAT44((((tStack_40.tv_sec >> 0x1f) - (local_48.tv_sec >> 0x1f)) -
                             (uint)((uint)tStack_40.tv_sec < (uint)local_48.tv_sec)) * 1000,
                             uVar2 - uVar3);
            uVar12 = (uint)lVar1;
            iVar13 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
                     (int)((ulonglong)lVar1 >> 0x20);
            __android_log_print(3,DAT_00076410 + 0x76208,DAT_00076414 + 0x7620c,
                                *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x4ab,uVar12,
                                *(undefined4 *)(this + param_1 * 0x74 + 0x98),param_1,
                                (double)(fVar18 * fVar4));
            local_74 = local_74 + uVar12;
            bVar17 = (uint)(local_5c * local_68) >> 0x14 < uVar12;
            if ((int)(-(uint)bVar17 - iVar13) < 0 !=
                (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)bVar17))) {
              __android_log_print(5,DAT_00076418 + 0x7624c,DAT_0007641c + 0x7624e,
                                  *(undefined4 *)local_60,pEVar14,"m_defaultAlloc",0x4b0,
                                  (uint)(local_5c * local_68) >> 0x14,
                                  *(undefined4 *)(this + param_1 * 0x74 + 0x98),param_1,local_5c);
            }
          }
          iVar13 = updateStatus(this,param_1,0,0,1);
          if (iVar13 != 0) {
            __android_log_print(6,DAT_000763dc + 0x76350,DAT_000763e0 + 0x76356,
                                *(undefined4 *)(this + 0xfb0),pEVar14,"m_defaultAlloc",0x4ba,param_1
                               );
            goto LAB_000762ea;
          }
          param_1 = param_1 + 1;
          pEVar10 = pEVar10 + 0x74;
        } while (param_1 < param_2);
      }
      else {
        local_74 = 0;
      }
      __android_log_print(3,DAT_000763e4 + 0x762ac,DAT_000763e8 + 0x762ae,
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_defaultAlloc",0x4bf,local_74
                         );
      goto LAB_0007631e;
    }
    __android_log_print(6,DAT_000763ec + 0x75df4,DAT_000763f0 + 0x75df6,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_defaultAlloc",0x3d4,param_1,
                        param_2);
    param_1 = 0;
  }
LAB_000762ea:
  if ((param_1 < param_2) && (iVar13 = m_defaultFree(this,0,param_1,param_3), iVar13 != 0)) {
    __android_log_print(6,DAT_000763fc + 0x76318,DAT_00076400 + 0x7631a,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_defaultAlloc",0x4ca);
  }
LAB_0007631e:
  iVar13 = **(int **)(DAT_00076404 + 0x76326) - local_34;
  if (iVar13 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar13);
}


