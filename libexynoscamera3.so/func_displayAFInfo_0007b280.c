/* Function: displayAFInfo   @   0007b280 */
/* Signature: undefined __thiscall displayAFInfo(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::displayAFInfo() */

void __thiscall
android::ExynosCameraActivityAutofocus::displayAFInfo(ExynosCameraActivityAutofocus *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0007b364 + 0x7b294;
  iVar1 = DAT_0007b368 + 0x7b298;
  __android_log_print(3,iVar2,"(%s):==================================================",iVar1);
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x60));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x62));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 100));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x66));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x68));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x6a));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x6c));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined2 *)(this + 0x6e));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined4 *)(this + 0x70));
  __android_log_print(3,iVar2,"(%s):0x%x",iVar1,*(undefined4 *)(this + 0x74));
                    /* WARNING: Could not recover jumptable at 0x000b6438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b643c + 0xb6440))
            (3,iVar2,"(%s):==================================================",iVar1);
  return;
}


