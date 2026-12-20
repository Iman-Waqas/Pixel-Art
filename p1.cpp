#include "raylib.h"
int pixels[24][24] =
{
    {0,0,0,0,0,0,0,1,1,1,1,2,1,1,1,0,0,0,0,0,0,0,0,0}, //1
    {0,0,0,0,0,0,0,1,1,1,2,2,2,1,1,1,0,0,0,0,0,0,0,0}, //2 
    {0,0,0,0,0,0,1,1,1,1,2,3,2,1,1,1,1,0,0,0,0,0,0,0}, //3
    {0,0,0,0,0,0,1,1,1,1,2,3,2,1,1,1,1,0,0,0,0,0,0,0}, //4
    {0,0,0,0,0,0,1,1,1,1,1,4,1,1,1,1,1,0,0,0,0,0,0,0}, //5
    {0,0,0,0,0,0,1,1,1,1,1,4,1,1,1,1,1,0,0,0,0,0,0,0}, //6
    {0,0,0,0,0,0,0,1,1,1,5,4,5,1,1,1,0,0,0,0,0,0,0,0}, //7
    {0,0,0,0,0,0,0,0,1,5,5,4,5,5,1,0,0,0,0,0,0,0,0,0}, //8
    {0,0,0,0,0,0,0,0,5,5,5,5,5,5,5,0,0,0,0,0,0,0,0,0}, //9
    {0,0,0,0,0,0,0,8,6,15,5,5,5,6,6,8,0,0,0,0,0,0,0,0}, //10
    {0,0,0,0,0,0,0,8,6,6,6,6,6,11,6,8,0,0,0,0,0,0,0,0}, //11
    {0,0,0,0,0,0,0,8,6,6,6,12,6,6,6,8,0,0,0,0,0,0,0,0}, //12
    {0,0,0,0,0,0,8,6,6,9,7,7,7,7,6,6,8,0,0,0,0,0,0,0}, //13
    {0,0,0,0,0,8,6,6,7,7,7,6,6,6,6,6,9,8,0,0,0,0,0,0}, //14
    {0,0,0,0,8,7,7,7,6,6,6,6,6,6,6,11,6,6,8,0,0,0,0,0}, //15
    {0,0,0,0,7,6,6,6,7,10,6,6,6,7,6,6,6,6,8,0,0,0,0,0}, //16
    {0,0,0,8,8,6,6,7,14,7,6,6,7,14,7,6,6,7,8,0,0,0,0,0}, //17
    {0,0,0,8,14,6,7,14,13,14,7,7,14,13,14,6,7,14,8,8,0,0,0,0}, //18
    {0,0,0,14,13,14,14,13,13,13,14,14,13,13,14,7,14,13,14,8,0,0,0,0}, //19 
    {0,0,0,14,13,13,14,13,13,13,14,13,13,13,14,14,13,13,13,14,0,0,0,0}, //20
    {0,0,0,0,14,13,14,13,13,13,14,13,13,13,14,13,13,13,14,0,0,0,0,0}, //21
    {0,0,0,0,14,13,14,13,13,13,14,13,13,13,14,13,13,13,14,0,0,0,0,0}, //22
    {0,0,0,0,0,14,14,13,13,13,14,13,13,13,14,13,13,14,0,0,0,0,0,0}, //23
    {0,0,0,0,0,14,14,13,13,13,14,13,13,13,14,13,13,14,0,0,0,0,0} //24
};
Color background={12,12,30,255};
Color flameGlow={115,112,45,255};
Color flameOrange={255,105,0,255};
Color flameYellow={255,210,35,255};
Color candle={255,235,195,255};
Color frostingPink={255,145,195,255};
Color frostingMagenta={205,35,145,255};
Color frostingDark={130, 35, 97,255};
Color frostingPurple={143, 16, 98,255};
Color sprinkleGreen={35,170,85,255};
Color sprinkleCyan={45,205,195,255};
Color sprinkleGold={235,160,25,255};
Color sprinkleBlue={65,65,220,255};
Color wrapperBrown={84, 46, 39,255};
Color wrapperDarkBrown={65,35,30,255};
Color sprinkleRed={224, 27, 93,255};

Color pixelColor;
void drawSquares(){
for(int i=0;i<24;i++){
    for(int j=0;j<24;j++){
        switch(pixels[i][j]){
            case 0:
            pixelColor=background;
            break;
            case 1:
            pixelColor=flameGlow;
            break;
            case 2:
            pixelColor=flameOrange;
            break;
            case 3:
            pixelColor=flameYellow;
            break;
            case 4:
            pixelColor=candle;
            break;
            case 5:
            pixelColor=frostingPink;
            break;
            case 6:
            pixelColor=frostingMagenta;
            break;
            case 7:
            pixelColor=frostingDark;
            break;
            case 8:
            pixelColor=frostingPurple;
            break;
            case 9:
            pixelColor=sprinkleGreen;
            break;
            case 10:
            pixelColor=sprinkleCyan;
            break;
            case 11:
            pixelColor=sprinkleGold;
            break;
            case 12:
            pixelColor=sprinkleBlue;
            break;
            case 13:
            pixelColor=wrapperBrown;
            break;
            case 14:
            pixelColor=wrapperDarkBrown;
            break;
            case 15:
            pixelColor=sprinkleRed;
            break;
            }
            DrawRectangle(50+j*21,120+i*21,20,20,pixelColor);
        }
    }
}
Color colors[16]={background,flameGlow,flameOrange,flameYellow,candle,
frostingPink,frostingMagenta,frostingDark,frostingPurple,sprinkleGreen,sprinkleCyan,sprinkleGold,
sprinkleBlue,wrapperBrown,wrapperDarkBrown,sprinkleRed
};

const char *colorNames[16] = {
    "Background",
    "Flame Glow",
    "Flame Orange",
    "Flame Yellow",
    "Candle ",
    "Frosting Pink",
    "Frosting Magenta",
    "Frosting Dark",
    "Frosting Purple",
    "Sprinkle Green",
    "Sprinkle Cyan",
    "Sprinkle Gold",
    "Sprinkle Blue",
    "Wrapper Brown",
    "Wrapper Dark Brown",
    "Sprinkle Red"
};

void DrawColorNames(){
    DrawText("Color Legend",612,132,20,SKYBLUE);
    for(int i = 0; i < 16; i++)
{
    DrawRectangle(590, 164 + i * 22, 20, 15, colors[i]);

    DrawText(colorNames[i], 612, 165 + i * 22, 10, WHITE);
}
    DrawText("Total Cells: 576",590,520,20,SKYBLUE);
    DrawText("Colors Used: 16",590,550,20,SKYBLUE);
}

int main(){
    InitWindow(800,800,"Pixel Art");
    while(!WindowShouldClose()){
    BeginDrawing();
    ClearBackground(BLACK);
    DrawRectangleLines(10,10,770,700,GRAY);
    DrawRectangleLines(49,119,505,505,GRAY);
    DrawRectangleLines(570,119,200,505,GRAY);
    DrawRectangleLines(50,20,720,80,GRAY);
    DrawColorNames();
    DrawText("A Candlelit Cupcake",150,30,30,WHITE);
    DrawText("24x24 Color-By-Number",150,70,20,SKYBLUE);
    drawSquares();
    DrawRectangleLines(50,635,720,70,GRAY);
    DrawText("Student: Iman Waqas | Roll No: 260201093 | Section: BS CS 7B",60,660,20,SKYBLUE);
    EndDrawing();
}
CloseWindow();
return 0;
}