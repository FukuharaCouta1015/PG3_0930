#include "TitleScene.h"
#include <Novice.h>

void TitleScene::Initialize()
{
    // 初期化が必要ならここに書く
}

void TitleScene::Update(char* keys, char* preKeys)
{
    // スペースキーで次のシーン（ステージ）へ
    if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0) {
        sceneNo = STAGE; // ← ここを埋めた
    }
}

void TitleScene::Draw()
{
    Novice::ScreenPrintf(0, 0, "Current Scene : Title");
    Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}