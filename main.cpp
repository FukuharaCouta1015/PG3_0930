#include "Circle.h"
#include "Rectangle.h"
#include "IShape.h"
#include <stdio.h>

int main(void)
{

    // 図形クラスのポインタ型
    IShape* shape[2];

    shape[0] = new Circle; // 円
    shape[1] = new Rectangle; // 四角形

    printf("円の半径:4\n四角形の横幅:2\n四角形の高さ:3\n");

    // 面積を計算
    for (int i = 0; i < 2; i++)
        shape[i]->Size();

    printf("\n");

    // 面積を画面に表示
    for (int i = 0; i < 2; i++)
        shape[i]->Draw();

    return 0;
}