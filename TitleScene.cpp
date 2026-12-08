#include "TitleScene.h"

#include "InputManager.h"
#include <Novice.h>

void TitleScene::Init() {}

void TitleScene::Update(const InputManager& input) {
	if (input.IsTriggered(DIK_SPACE)) {
		sceneNo_ = STAGE;
	}
}

void TitleScene::Draw() const {
	Novice::ScreenPrintf(576, 300, "SHOOTING GAME");
	Novice::ScreenPrintf(560, 340, "SPACE: Start");
	Novice::ScreenPrintf(560, 370, "ESC: Exit");
}