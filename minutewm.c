#include <X11/Xlib.h>
main(){
  Display*d=XOpenDisplay(0);
  XEvent e;
  XButtonEvent s;
  XWindowAttributes a;
  XGrabButton(d,1,8,DefaultRootWindow(d),1,68,1,1,0,0);
  while(!XNextEvent(d,&e))
    e.type&2
      ? XMoveWindow(d,s.subwindow,a.x+e.xbutton.x_root-s.x_root,a.y+e.xbutton.y_root-s.y_root)
      : XGetWindowAttributes(d,(s=e.xbutton).subwindow,&a);
}
