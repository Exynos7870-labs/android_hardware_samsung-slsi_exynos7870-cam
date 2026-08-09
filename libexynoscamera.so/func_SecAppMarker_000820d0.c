/* Function: SecAppMarker   @   000820d0 */
/* Signature: undefined __thiscall SecAppMarker(SecAppMarker * this) */

/* SecAppMarker::SecAppMarker() */

SecAppMarker * __thiscall SecAppMarker::SecAppMarker(SecAppMarker *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 3;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __android_log_print(3,0,"%s Opened\n","SecAppMarker");
  return this;
}


