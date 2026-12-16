#pragma once

#include <Novice.h>

class Player {
public:
	Player(int screenWidth, int screenHeight) : x_((screenWidth - kSize) / 2), y_((screenHeight - kSize) / 2), maxX_(screenWidth - kSize) {}

	void Move(int distance) {
		x_ += distance;

		if (x_ < 0) {
			x_ = 0;
		} else if (x_ > maxX_) {
			x_ = maxX_;
		}
	}

	void Draw() const { Novice::DrawBox(x_, y_, kSize, kSize, 0.0f, 0x55CCFFFF, kFillModeSolid); }

private:
	static constexpr int kSize = 48;

	int x_;
	int y_;
	int maxX_;
};