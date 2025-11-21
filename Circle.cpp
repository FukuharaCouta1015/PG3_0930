#include "Circle.h"

void Circle::Size()
{
    // ”¼Œa ~ ”¼Œa ~ ‰~ü—¦
    answer = radius * radius * 3.14f;
}

void Circle::Draw()
{
    printf("‰~‚Ì–ÊÏF%0.2f\n", answer);
}