#include "ClearScene.h"

#include "InputManager.h"
#include <Novice.h>

void ClearScene::Init() {}

void ClearScene::Update(const InputManager& input) {
	if (input.IsTriggered(DIK_SPACE)) {
		sceneNo_ = TITLE;
	}
}

void ClearScene::Draw() const {
	Novice::ScreenPrintf(592, 300, "GAME CLEAR!");
	Novice::ScreenPrintf(536, 340, "SPACE: Back to title");
}