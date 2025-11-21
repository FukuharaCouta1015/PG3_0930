#pragma once
#pragma once
#include <stdio.h>

// 図形クラス（抽象基底クラス）
class IShape {
public:
    virtual void Size() = 0; // サイズ設定（純粋仮想関数）
    virtual void Draw() = 0; // 描画（純粋仮想関数）

protected:
    const char* name = "Shape"; // 図形名
    float radius = 4; // 半径（円用）
    int wide = 2; // 横幅（四角形用）
    int height = 3; // 縦幅（四角形用）
};