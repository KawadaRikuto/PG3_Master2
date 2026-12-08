#pragma once

#include <array>
#include <memory>

#include "IScene.h"
#include "InputManager.h"

class GameManager {
public:
	GameManager();

	int Run();

private:
	std::array<std::unique_ptr<IScene>, SCENE_COUNT> sceneArr_;
	SceneNo currentSceneNo_ = TITLE;
	InputManager input_;
};