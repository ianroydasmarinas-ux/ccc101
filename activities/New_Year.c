#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void delay(int d) {
    Sleep(d);
}

void drawBorder() {
    int i;
    setColor(11);
    for (i = 0; i <= 110; i++) {
        gotoxy(i, 0); printf("#");
        gotoxy(i, 50); printf("#");
    }
    for (i = 0; i <= 50; i++) {
        gotoxy(0, i); printf("#");
        gotoxy(110, i); printf("#");
    }
}

void renderUserFace(int blinkState) {
    int startX = 4;
    int startY = 2;

    setColor(10);

    gotoxy(startX, startY + 0);  printf("      G~^^::^:::.........:.:.:^:^..:^^^::^^.::::..::^::.............:::::::^^^^~5G");
    gotoxy(startX, startY + 1);  printf("     7::::::::......:^^~77!!!7J~!~!C7C7!:^~^^^^~:::^:~J!^~^^^^::....::..::::^^:::5G");
    gotoxy(startX, startY + 2);  printf("    C..:::::::..::~777JYJJ7CCJC^7YPJCY5G7:^^!!~~~^::~^!CJ!~!~~~^^::.........:::::!P");
    gotoxy(startX, startY + 3);  printf("   5...::::::::^!7JYJJCC7!7!!7J!CGP5JYPGG7.:!7!~~!~^:^!JCC7!~~~!~^:.............!YCP");
    gotoxy(startX, startY + 4);  printf("  5^:..::::.::^7YCJYC7!~!!CY5PPGYJPYYPP5PGY^^7!7:^C!~^::7JCYYYJJJC7^:::..........^PG");
    gotoxy(startX, startY + 5);  printf(" P~:.....:.:^.^7CCC7!!!7J5PPPGGGGPC7Y55YYPPY!~!77^^7!!7!^^~!77CCCCCC7~~^......::..CG");
    gotoxy(startX, startY + 6);  printf("G7:.......^^~:.!77!!7JY5PPPPPPGGGGYYY5YYPPPGP5JJJJ!777JYC77!!!7JJYJ7CCC!~:....:::.!P");
    gotoxy(startX, startY + 7);  printf("G^.......^!77!~~!CJY5555P5PPPPPPGPPPPP5555PPPPPPPPPJJYYJY55YYYJJJJYYC777!^:....::..JG");
    gotoxy(startX, startY + 8);  printf("G~:.....^CJYYJ77CJYYYYYYY555PPPPPPGGGPPPP5PPPPP55555555YY55YYYYJJJJJCC7C!~^::::::::YG");
    gotoxy(startX, startY + 9);  printf("5:.....:~JJJJCCJYYYYJYYY55555PPPPPPPPGGGPP5PPPPP55555555555YYYJJCCCCC7777~^::::::.^PG");
    gotoxy(startX, startY + 10);  printf("G~....:^7JJJCCJYYY55555PPPPPPPPPPPPPGPPGPPGGGGPGPPPPPPPP5555YYYJJJC777!!!~::^::.:.:5G");
    gotoxy(startX, startY + 11);  printf("G~....:^7JCCCJY5555PPPGGGGGGGGGGGPPPGGPGPGGGGGGPPPPPPGGGPP555555YYYC77!!!~^::::.:.^P");
    gotoxy(startX, startY + 12);  printf(" C:..::^7CCJJYJYYJCCCJ5PPGGGGGGPPGPPGGPPPPGGGGGP5PPPPP5YJCCCJYJJJCCJJ77!!~:.::....:G");
    gotoxy(startX, startY + 13);  printf(" G^..::^7JJYJ~^^::.....:^~7CCY5YYP5PPPPPPPPPP55555YYC!^::....::::::^7JJ7!~:.:::...5G");
    gotoxy(startX, startY + 14);  printf(" G~::::~JJC~:............::^~77CJYYYYYY55YY55YJCCC!^::...............:~77!^:.::..^G");
    gotoxy(startX, startY + 15);  printf("  5^:::7Y~:^^^~!!!!!!~^^::::^^~~!7CJJYYYYYYJJCC7!^^:::::^^~!!!~~~~~^^::^~7!^:.:..!G");
    gotoxy(startX, startY + 16);  printf("  G~:::J7!7!7CJ5PPGGGGG5J7~^^^^^^!7CJJYYYYJJCC!~^:::^^~!7JJYYYYYJC7!!~~~!7C7:.:..!GGG");

    if (blinkState == 0) {

    gotoxy(startX, startY + 17);  printf("   C:.~5YJJJYYYC!!7CY5YC77!7!~~~^~7JY5PP5YYJC7!~^^^^~^~7C77CC77!!!CC7!~!77CY!...:YP5G");
    gotoxy(startX, startY + 18);  printf("   P:.J5YJCC7!~^~^:........::!77!7J5PGGGGP5YJ7~^~~~~:::.........::^^!!~~~~7JY:..^PP55");
    gotoxy(startX, startY + 19);  printf("    ^^5YJCC7!^^:.:!C:.....^!^:!YYJY5PGGGGP5YJ!~~!J7.:5G......~~:...:^~~!!~!7Y7..!PP5P");
    gotoxy(startX, startY + 20);  printf("    ~J5YJJC7~~~^~~~77^:::^C77CC5PYYY55PG5YJCC!!7C5~~J5GG!:::!~^^^:^!77CJJJJCJY:.:!J5G");
    gotoxy(startX, startY + 21);  printf(" J~!^5YJYYYYYYJJ77!!!!!7!~!CYP55YYYYY5PG5YJC77C77CJYJJC77!7!7!~~~~!JY5555YYYJJ!.:^:^G");
    } else {
    
    gotoxy(startX, startY + 17);  printf("   G~:.7J77!!!7CJJYYY55PYJ7!~~~^^~7CY5555YYJC7!~^^^^^~!7CYYYYYJJ7!!~~^^~!7CJ^....CPPG");
    gotoxy(startX, startY + 18);  printf("    !.:YYJCC7CCCCCJYPPPP5YJC7!!!!!7YPGGGGP5YJ7~^~~~~!CYPGGGGP5JC7!!!~~~~!!CY7...^P555");
    gotoxy(startX, startY + 19);  printf("    P:~5JJC777777JYYYJJC7!!!~^^7CCJYPGGGGP5YJ7~~~^^!7JY5555JJ77!~~~~!!~~~~7JY^..~PP55");
    gotoxy(startX, startY + 20);  printf("    G^YYJJCC7!~^^^^~~!~~^^:...:7PYYY55PGPYYJC7!!!C:...:^~~~^^^:..:^!!7CC7!7CJJ..^YPPP");
    gotoxy(startX, startY + 21);  printf("  YC~!5JJJJJCC777~^:.....:::!YP55YYYYYPP5YJC77777CYPJ:........:^7YYYYYYYYYJJJY^..:^!G");
    }
    
    gotoxy(startX, startY + 22);  printf(" J:^!5YY55555555YJJCCCJJ55PPPP55555Y55PGP5Y777CC7CJY55555YYYYYJYYYY55PP55YYJCJJ.^^^:P");
    gotoxy(startX, startY + 23);  printf(" P~^CYJJYYY55555PPPPPPPPPPPPP5Y5555YY5PGGPYC7!7CCCCJYY55PPPPPPPPPGGGPPPP5YJJCCY::^^:P");
    gotoxy(startX, startY + 24);  printf("  !~CYJJYYY555PPPPPPPPPPPPPP5YYYYYYYY5PPGP5YC7!!77CJYY555PPPPPGGGGGPPPP55YJC77J::~:^P");
    gotoxy(startX, startY + 25);  printf("  7!7JJJJY55555PPPPPPPPPP5PPPP5YJJYYY5PGGP5YJJC~~~7JY55555PPGGGGGGGPPP55YJC7!7C:^!:~G");
    gotoxy(startX, startY + 26);  printf("  PC!JCJJYYYYYYY555PP55PPPPPP5J7CJY5PPGGGGPP5YJ7!!~CY5P5PPPGPPPGPPP555YYJC7!!77.:~:CP");
    gotoxy(startX, startY + 27);  printf("   Y!7CCCJJJJJYY55555555PPP5YCCJ55PPPPGGGGPP5YJCCJC7JPGPPPPPPPPPPP55YYYJC7!!!7~.:^^YP");
    gotoxy(startX, startY + 28);  printf("   JC!CCCJJJYYYY55555555555YJCJPPP5555Y55PYJC7!!CJC7~YGGPPGPPPPPPPP5YYJC7!!~!7:.:^^Y5");
    gotoxy(startX, startY + 29);  printf("   777CCCCJJJYYYY5YY55555YYYYCCJC~::~JJJCC!~^:..:^~~::5GGGGPGPPPPP5YYJC77!~~!7^^::~Y5");
    gotoxy(startX, startY + 30);  printf("   PCJCCCCCJJYYYYY5Y555Y5Y5555C^:....:^~~~^::..:::::..^PGPPPPPPPP5YJYJC7!~~~!!^~^^JYY");
    gotoxy(startX, startY + 31);  printf("    YJC77CCJJJYYYY5YY5Y55555P5YY!^^~7JC^::..:......:::^JPPPPPPPP55YYYJ7!!~~~!^:^^CYYY");
    gotoxy(startX, startY + 32);  printf("     J7!77C7JJJYYYYYYYYY55555555PPPPGPG57!777!~~!7JYYYY5555PPP555YYYJC!!~~~~!::^CYYJY");
    gotoxy(startX, startY + 33);  printf("       PC77CCJJYYYYYYJJYY5Y55YYYY55PPPPYJ5GGGPYYYYJJJYYYYYY5Y5555YYJC!!!~~~!!7CJJJYYY");
    gotoxy(startX, startY + 34);  printf("        577CCJJJJJYYYJJYYJCCCYY5PPGGGGGGPGGGGGPYYYJJJJJJCJJYJYYYYYJJC!!!~~!!7CJJJJJJY");
    gotoxy(startX, startY + 35);  printf("         C!7CJJJJJJYYJJJC7~CY5PP5JC7777CYC!7777CJJYJJJCC!~7CJCJJJJJC7!~~~~!!CCCCCCJJY");
    gotoxy(startX, startY + 36);  printf("         P!!7CCCJJJJJJJC7!!7!!~::::^~~~~~^^^^^::::^~!!7!7!~77CCJCC7!~~~~~~!7CCCCCCJJJ");
    gotoxy(startX, startY + 37);  printf("          5!!7CCCCJJJJJC!~^:..::::::....................:^~7777CCC!!~^^~~~!CCCCCCCCCJ");
    gotoxy(startX, startY + 38);  printf("           Y!!!CCCCJCJJC!~~7YY7!!~!7C5YCCJJ5YJ!7J!~^^::~CC7C7CCJC7!!~^^~~!CC7CCCCCCCC");
    gotoxy(startX, startY + 39);  printf("            Y~~!777CCCC777JY5555YJC77CJY5P5YJC7!~~~!7CYYYJJCCJCC7!~^^^^^!7777CCCCCCCC");
    gotoxy(startX, startY + 40);  printf("             Y~~!!77!77777CJJJJC777!~^^::::::^^^^~~~!!7CCC7!7777!~^^^^~!7777777CCCCCC");
    gotoxy(startX, startY + 41);  printf("              5~^~!!!!!!!7CC7CCCCC77!~~~^^^^^^^^~!!777CCC7!!!!!~^^^^^~!7!!!7777777CCC");
    gotoxy(startX, startY + 42);  printf("                Y~~~!!7!!777777CCJJJCCJCYYYYJJCCCCCCCCCCC77!!~~^^:^^^!!!!!!!!!!7777CC");
    gotoxy(startX, startY + 43);  printf("                 7^~~!77CC777CCJJJYYY5PPPGP55YYYJYJCJJCCC7!!~^^^:^::^!7!!!!!!!!!77777");
    gotoxy(startX, startY + 44);  printf("              G57!~^^~!7CCCCJJJJYY5YYY5YYCJJYJJJJJJJJCCC77!~^^::::::....:~!7!!!!!!!77");
    gotoxy(startX, startY + 45);  printf("          P7:....^~~^^^~7CCCJCJJYJCCJCJC7!CCJCCJC7CCC777!!~^:::::::::::......:^~!!!!!");
    gotoxy(startX, startY + 46);  printf("     J^:........~!~~~~^^:~!!77C777~~!7!!~~~~!777!^~!!~~~^::::..:::::::^^~...........:");

}

void main() {
    int y = 23, step = -1, f, c, blink, lastBlink = -1;

    system("mode con: cols=120 lines=50");
    system("cls");

    setColor(14);
    for (c = 10; c>= 1; c--) {
        gotoxy(55, 25);
        printf("%2d", c);
        delay(500);
    }

    system("cls");
    
    drawBorder();
    setColor(14);
    gotoxy(96, 47);
    printf("2027");

    for(f = 0; f < 200; f++) {
        blink = (f % 35 == 32 || f % 35 == 33);
        if (blink != lastBlink) {
            renderUserFace(blink);
            lastBlink = blink;
        }

        setColor(12 + f % 3);
        gotoxy(93, y);
        printf("HAPPY NEW YEAR");
        delay(75);
        gotoxy(93, y);
        printf("              ");

        y += step;
        if(y == 4 || y == 44) step = -step;
    }
    
    renderUserFace(0);
    setColor(14);
    gotoxy(93, 23);
    printf("HAPPY NEW YEAR");
    gotoxy(0, 52);
}