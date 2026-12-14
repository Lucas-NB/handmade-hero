#include <windows.h>

int CALLBACK WinMain(HINSTANCE hInst, HINSTANCE hInstPrev, PSTR cmdline, int cmdshow)
{
    MessageBoxA(0, "This is a Handmade Hero", "Handmade Hero", MB_OK | MB_ICONINFORMATION);
    return 0;
}