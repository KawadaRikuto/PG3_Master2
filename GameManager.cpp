#include "GameManager.h"

#include <Novice.h>

#include "ClearScene.h"
#include "StageScene.h"
#include "TitleScene.h"

GameManager::GameManager() {
	sceneArr_[TITLE] = std::make_unique<TitleScene>();
	sceneArr_[STAGE] = std::make_unique<StageScene>();
	sceneArr_[CLEAR] = std::make_unique<ClearScene>();
}

int GameManager::Run() {
	sceneArr_[currentSceneNo_]->Init();

	while (Novice::ProcessMessage() == 0) {
		Novice::BeginFrame();

		input_.Update();

		// 前のフレームで変更が指定されていれば、新しいシーンを初期化する
		const SceneNo nextSceneNo = sceneArr_[currentSceneNo_]->GetSceneNo();

		if (nextSceneNo != currentSceneNo_) {
			currentSceneNo_ = nextSceneNo;
			sceneArr_[currentSceneNo_]->Init();
		}

		sceneArr_[currentSceneNo_]->Update(input_);
		sceneArr_[currentSceneNo_]->Draw();

		Novice::EndFrame();

		if (input_.IsTriggered(DIK_ESCAPE)) {
			break;
		}
	}

	return 0;
}