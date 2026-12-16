#pragma once

#include <Novice.h>

#include "MoveCommand.h"

class InputHandler {
public:
	const ICommand* GetCommand(const char (&keys)[256]) const {
		const bool leftPressed = keys[DIK_LEFT] != 0;
		const bool rightPressed = keys[DIK_RIGHT] != 0;

		// 両方押したときと、どちらも押していないときは停止する
		if (leftPressed == rightPressed) {
			return nullptr;
		}

		if (leftPressed) {
			return &moveLeftCommand_;
		}

		return &moveRightCommand_;
	}

private:
	MoveLeftCommand moveLeftCommand_;
	MoveRightCommand moveRightCommand_;
};