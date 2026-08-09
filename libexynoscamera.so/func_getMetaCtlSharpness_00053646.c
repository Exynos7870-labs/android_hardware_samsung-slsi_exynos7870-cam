/* Function: getMetaCtlSharpness   @   00053646 */
/* Signature: undefined __stdcall getMetaCtlSharpness(camera2_shot_ext * param_1, processing_mode * param_2, int * param_3, processing_mode * param_4, int * param_5) */

/* android::getMetaCtlSharpness(camera2_shot_ext*, processing_mode*, int*, processing_mode*, int*)
    */

void android::getMetaCtlSharpness
               (camera2_shot_ext *param_1,processing_mode *param_2,int *param_3,
               processing_mode *param_4,int *param_5)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x2f8);
  *param_3 = (uint)(byte)param_1[0x2fc];
  *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x38c);
  *param_5 = (uint)(byte)param_1[0x390];
  return;
}


