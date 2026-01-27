#include "GameManager.h"
#include "ClearScene.h"
#include "IScene.h"
#include "StageScene.h"
#include "TitleScene.h"
#include <Novice.h>

GameManager::GameManager()
{

    // シーン配列
    sceneArr_[TITLE] = std::make_unique</*タイトルシーンクラス*/>();
    sceneArr_[STAGE] = std::make_unique</*ステージシーンクラス*/>();
    sceneArr_[CLEAR] = std::make_unique</*クリアシーンクラス*/>();

    // シーン設定
    currentSceneNo_ = TITLE;
    prevSceneNo_ = currentSceneNo_;
}

GameManager::~GameManager() { }

int GameManager::Run()
{

    char keys[256] = { 0 };
    char preKeys[256] = { 0 };

    while (Novice::ProcessMessage() == 0) {
        // フレームの開始
        Novice::BeginFrame();

        // キー入力を受け取る
        memcpy(preKeys, keys, 256);
        Novice::GetHitKeyStateAll(keys);

        // 前のシーンに現在のシーンを代入
        prevSceneNo_ = /*現在のシーンNo*/ _;

        // 現在のシーンの番号を受け取る
        currentSceneNo_ = sceneArr_[/*現在のシーンNo*/]->GetSceneNo();

        // 前のシーンと現在のシーンが違ったら現在シーンの初期化
        if (/*前のシーンNo*/ _ != /*現在のシーンNo*/ _)
            sceneArr_[/*現在のシーンNo*/]->Initialize();

        // 現在シーンの更新
        sceneArr_[/*現在のシーンNo*/ _]->Update(keys, preKeys);

        // 現在シーンの描画
        sceneArr_[/*現在のシーンNo*/ _]->Draw();

        // フレームの終了
        Novice::EndFrame();

        // ESCキーが押されたらループを抜ける
        if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
            break;
        }
    }

    return 0;
}