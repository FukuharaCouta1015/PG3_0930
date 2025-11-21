#pragma once
#include "IShape.h"

// 四角形クラス
class Rectangle : public IShape {
public:
    void Size() override;
    void Draw() override;

private:
    int answer = 0;
};
