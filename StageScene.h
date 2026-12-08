#pragma once

#include "IScene.h"

class StageScene : public IScene {
public:
	void Init() override;
	void Update(const InputManager& input) override;
	void Draw() const override;

private:
	int playerX_ = 0;
	int bulletX_ = 0;
	int bulletY_ = 0;
	bool bulletActive_ = false;
};