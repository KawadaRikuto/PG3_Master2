#pragma once

#include "IScene.h"

class ClearScene : public IScene {
public:
	void Init() override;
	void Update(const InputManager& input) override;
	void Draw() const override;
};