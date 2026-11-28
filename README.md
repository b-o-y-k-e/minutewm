# minutewm
A simple X11 window manager in 12 lines of slightly readable C.

To build it, you do need to use the gnu89 dialect.
```shell
gcc -std=gnu89 minutewm.c -o wm -lX11
```
I recommend running this nested using Xephyr:
```shell
Xephyr :1 -screen 1280x720 & DISPLAY=:1 alacritty & DISPLAY=:1 ./wm
```
You can replace alacritty with any other program or terminal you'd like.


<img width="1283" height="736" alt="image" src="https://github.com/user-attachments/assets/23cecc5f-6923-4d7d-bdfe-6ab77890b6ab" />
