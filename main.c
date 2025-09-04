#include <3ds.h>
#include <stdio.h>

int main() {
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    const char* title = "Capitene Tode le Champignon";
    const char* price = "Gratuit";
    const char* url = "https://mega.nz/file/yQUX2JbA#RwCRVvI4k0H5LGpqF8tJEP5KdybQEgwC8GbealIEJXA";

    while (aptMainLoop()) {
        hidScanInput();
        u32 kDown = hidKeysDown();

        consoleClear();
        printf("== Neo iShop (3DSX) ==\n\n");
        printf("Jeu  : %s\n", title);
        printf("Prix : %s\n\n", price);

        if (kDown & KEY_A) {
            printf("Lien de telechargement:\n%s\n\n", url);
            printf("START : quitter\n");
        } else {
            printf("A : afficher le lien\n");
            printf("START : quitter\n");
        }

        if (kDown & KEY_START) break;
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
