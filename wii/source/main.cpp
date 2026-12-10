#include <gccore.h>
#include <wiiuse/wpad.h>

#include <cstdio>
#include <cstdlib>

namespace
{
    GXRModeObj* videoMode = nullptr;
    void* frameBuffer = nullptr;

    void initialiseVideo()
    {
        VIDEO_Init();

        videoMode = VIDEO_GetPreferredMode(nullptr);
        frameBuffer = MEM_K0_TO_K1(SYS_AllocateFramebuffer(videoMode));

        console_init(
            frameBuffer,
            20,
            20,
            videoMode->fbWidth,
            videoMode->xfbHeight,
            videoMode->fbWidth * VI_DISPLAY_PIX_SZ
        );

        VIDEO_Configure(videoMode);
        VIDEO_SetNextFramebuffer(frameBuffer);
        VIDEO_SetBlack(FALSE);
        VIDEO_Flush();
        VIDEO_WaitVSync();

        if (videoMode->viTVMode & VI_NON_INTERLACE)
        {
            VIDEO_WaitVSync();
        }
    }

    void initialiseInput()
    {
        WPAD_Init();
        WPAD_SetDataFormat(WPAD_CHAN_0, WPAD_FMT_BTNS);
    }

    void drawScreen()
    {

    }
}

int main()
{
    initialiseVideo();
    initialiseInput();
    drawScreen();

    while (true)
    {
        WPAD_ScanPads();

        const u32 pressed = WPAD_ButtonsDown(WPAD_CHAN_0);
        if (pressed & WPAD_BUTTON_HOME)
        {
            break;
        }

        VIDEO_WaitVSync();
    }

    WPAD_Shutdown();
    return 0;
}
