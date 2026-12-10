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
        std::printf("\x1b[2J");
        std::printf("\x1b[1;1H");
        std::printf("========================================\n");
        std::printf("              RiiPlay                   \n");
        std::printf("========================================\n\n");

        std::printf("Wii online multiplayer framework\n");
        std::printf("Build: bootstrap / 0.1.0\n\n");

        std::printf("SYSTEM STATUS\n");
        std::printf("  Video:       initialised\n");
        std::printf("  Controller:  initialised\n");
        std::printf("  Network:     not initialised\n");
        std::printf("  Runtime:     not loaded\n\n");

        std::printf("CONTROLS\n");
        std::printf("  HOME  - Exit to Homebrew Channel\n\n");

        std::printf("Next milestone: Wii network initialisation\n");
        std::printf("========================================\n");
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
