#pragma once

class InputManager {
public:
	void Update();

	bool IsPressed(int key) const;
	bool IsTriggered(int key) const;

private:
	char keys_[256] = {};
	char preKeys_[256] = {};
};