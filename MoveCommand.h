#pragma once

#include "Player.h"

class ICommand {
public:
	virtual ~ICommand() = default;

	virtual void Execute(Player& player) const = 0;
};

class MoveLeftCommand : public ICommand {
public:
	void Execute(Player& player) const override { player.Move(-kMoveSpeed); }

private:
	static constexpr int kMoveSpeed = 6;
};

class MoveRightCommand : public ICommand {
public:
	void Execute(Player& player) const override { player.Move(kMoveSpeed); }

private:
	static constexpr int kMoveSpeed = 6;
};