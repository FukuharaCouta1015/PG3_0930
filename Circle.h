#pragma once
#include "IShape.h"

// 円クラス
class Circle : public IShape {
public:
    void Size() override;
    void Draw() override;

private:
    float answer = 0; // サイズ計算結果などに使用？
};