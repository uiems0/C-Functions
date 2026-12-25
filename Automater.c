//This is a backup for my CMD automater incase the save fails. I execute it using MVSC from Visual studio. Windows only

#include <windows.h>
#include <stdio.h>

void ExecuteKey(WORD key, int InputTime) {
    INPUT input = {0};

    input.type = INPUT_KEYBOARD;
    input.ki.wVk = key;

    printf("Pressing key...\n");
    fflush(stdout);

    UINT result = SendInput(1, &input, sizeof(INPUT));
    printf("SendInput result: %u\n", result);

    printf("Waiting %d milliseconds...\n", InputTime);
    Sleep(InputTime);

    input.ki.dwFlags = KEYEVENTF_KEYUP;

    result = SendInput(1, &input, sizeof(INPUT));
    printf("Releasing key. Result: %u\n", result);
}

void MoveMouseRelative(LONG x, LONG y) {
    INPUT input = {0};
    input.type = INPUT_MOUSE;

    input.mi.dx = x;
    input.mi.dy = y;

    input.mi.dwFlags = MOUSEEVENTF_MOVE;

    SendInput(1,&input,sizeof(INPUT));
}

void MoveMouseAbs(LONG x, LONG y) {
    INPUT input = {0};
    input.type = INPUT_MOUSE;

    input.mi.dx = x;
    input.mi.dy = y;

    input.mi.dwFlags = MOUSEEVENTF_ABSOLUTE;

    SendInput(1,&input,sizeof(INPUT));
}

void LeftCLick() {
    INPUT input[2] = {0};

    input[0].type = INPUT_MOUSE;
    input[0].mi.dwFlags = MOUSEEVENTF_LEFTDOWN;


    input[1].type = INPUT_MOUSE;
    input[1].mi.dwFlags = MOUSEEVENTF_LEFTUP;

    SendInput(2,input,sizeof(INPUT));
}

void RightClick() {
    INPUT input[2] = {0};

    input[0].type = INPUT_MOUSE;
    input[0].mi.dwFlags = MOUSEEVENTF_RIGHTDOWN;


    input[1].type = INPUT_MOUSE;
    input[1].mi.dwFlags = MOUSEEVENTF_RIGHTUP;

    SendInput(2,input,sizeof(INPUT));
}

int main() {
    printf("3 sec delay...");

    Sleep(3000);

  //Commands go here

    return 0;
}
