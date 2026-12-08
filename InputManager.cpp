#include "InputManager.h"

#include <Novice.h>
#include <cstring>

void InputManager::Update() {
	std::memcpy(preKeys_, keys_, sizeof(keys_));
	Novice::GetHitKeyStateAll(keys_);
}

bool InputManager::IsPressed(int key) const { return keys_[key] != 0; }

bool InputManager::IsTriggered(int key) const { return preKeys_[key] == 0 && keys_[key] != 0; }