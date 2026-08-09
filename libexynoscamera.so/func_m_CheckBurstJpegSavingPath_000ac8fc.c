/* Function: m_CheckBurstJpegSavingPath   @   000ac8fc */
/* Signature: undefined __thiscall m_CheckBurstJpegSavingPath(ExynosCamera * this, char * param_1) */

/* android::ExynosCamera::m_CheckBurstJpegSavingPath(char*) */

void __thiscall android::ExynosCamera::m_CheckBurstJpegSavingPath(ExynosCamera *this,char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  dirent **ppdVar5;
  uint extraout_r1;
  char *extraout_r1_00;
  char *extraout_r1_01;
  char *extraout_r2;
  ExynosCamera *pEVar6;
  ExynosCamera *__dest;
  int iVar7;
  dirent **local_fc;
  stat sStack_f8;
  char local_90 [104];
  int local_28;
  
  local_28 = **(int **)(DAT_000acb60 + 0xac90c);
  local_fc = (dirent **)0x0;
  pcVar1 = (char *)ExynosCamera1Parameters::getSeriesShotFilePath
                             (*(ExynosCamera1Parameters **)(this + 0x2c));
  __aeabi_memclr8(local_90,100);
  __dest = this + 0xa36;
  __aeabi_memclr(__dest,100);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), 99 < sVar2)) {
    __android_log_print(5,DAT_000acb80 + 0xac966,DAT_000acb84 + 0xac968,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_CheckBurstJpegSavingPath",0x3352);
    snprintf((char *)__dest,extraout_r1,extraout_r2,"%s/DCIM/Camera/",param_1);
  }
  else {
    strncpy((char *)__dest,pcVar1,99);
  }
  iVar3 = access((char *)__dest,0);
  pEVar6 = this + 0x78;
  if (iVar3 == 0) {
    __android_log_print(5,DAT_000acc08 + 0xacaf2,DAT_000acc0c + 0xacaf4,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_CheckBurstJpegSavingPath",0x3357,__dest);
  }
  else {
    __android_log_print(5,DAT_000acb98 + 0xac9a8,DAT_000acb9c + 0xac9aa,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_CheckBurstJpegSavingPath",0x335b,__dest,param_1);
    iVar3 = scandir(param_1,&local_fc,(__selector *)0x0,*(__cmp **)(DAT_000acba0 + 0xac9b8));
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        lstat(local_fc[iVar7]->d_name + 8,&sStack_f8);
        if ((int)((uint)sStack_f8.st_mode._1_1_ << 0x19) < 0) {
          pcVar1 = local_fc[iVar7]->d_name + 8;
          iVar4 = strcmp(pcVar1,".");
          if (((iVar4 != 0) && (iVar4 = strcmp(pcVar1,".."), iVar4 != 0)) &&
             (iVar4 = strcasecmp(pcVar1,"DCIM"), iVar4 == 0)) {
            sprintf(local_90,extraout_r1_00,"%s/%s",param_1,pcVar1);
            break;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    if (local_fc != (dirent **)0x0) {
      ppdVar5 = local_fc;
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          if (ppdVar5[iVar7] != (dirent *)0x0) {
            free(ppdVar5[iVar7]);
            ppdVar5 = local_fc;
          }
          iVar7 = iVar7 + 1;
        } while (iVar3 != iVar7);
      }
      free(ppdVar5);
      local_fc = (dirent **)0x0;
    }
    if (local_90[0] != '\0') {
      iVar3 = scandir(local_90,&local_fc,(__selector *)0x0,*(__cmp **)(DAT_000acbbc + 0xaca56));
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          lstat(local_fc[iVar7]->d_name + 8,&sStack_f8);
          if ((int)((uint)sStack_f8.st_mode._1_1_ << 0x19) < 0) {
            pcVar1 = local_fc[iVar7]->d_name + 8;
            iVar4 = strcmp(pcVar1,".");
            if (((iVar4 != 0) && (iVar4 = strcmp(pcVar1,".."), iVar4 != 0)) &&
               (iVar4 = strcasecmp(pcVar1,"CAMERA"), iVar4 == 0)) {
              sprintf((char *)__dest,extraout_r1_01,"%s/%s/",local_90,pcVar1);
              __android_log_print(5,DAT_000acbd0 + 0xacb5a,
                                  "[CAM_ID(%d)][%s]-WARN(%s[%d]) change save path = %s",
                                  *(undefined4 *)(this + 0x68),pEVar6,"m_CheckBurstJpegSavingPath",
                                  0x3381,__dest);
              break;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      if (local_fc != (dirent **)0x0) {
        ppdVar5 = local_fc;
        if (0 < iVar3) {
          iVar7 = 0;
          do {
            if (ppdVar5[iVar7] != (dirent *)0x0) {
              free(ppdVar5[iVar7]);
              ppdVar5 = local_fc;
            }
            iVar7 = iVar7 + 1;
          } while (iVar3 != iVar7);
        }
        free(ppdVar5);
      }
    }
  }
  iVar3 = **(int **)(DAT_000acc10 + 0xacb0c) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


