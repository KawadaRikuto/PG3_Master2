#include "StageScene.h"

#include "InputManager.h"
#include <Novice.h>

namespace {
constexpr int kWindowWidth = 1280;
constexpr int kWindowHeight = 720;

constexpr int kPlayerWidth = 48;
constexpr int kPlayerHeight = 28;
constexpr int kPlayerY = kWindowHeight - 80;
constexpr int kPlayerSpeed = 8;

constexpr int kEnemyX = 880;
constexpr int kEnemyY = 120;
constexpr int kEnemyWidth = 64;
constexpr int kEnemyHeight = 48;

constexpr int kBulletWidth = 8;
constexpr int kBulletHeight = 18;
constexpr int kBulletSpeed = 12;
} // namespace

void StageScene::Init() {
	playerX_ = (kWindowWidth - kPlayerWidth) / 2;
	bulletX_ = 0;
	bulletY_ = 0;
	bulletActive_ = false;
}

void StageScene::Update(const InputManager& input) {
	if (input.IsPressed(DIK_LEFT)) {
		playerX_ -= kPlayerSpeed;
	}
	if (input.IsPressed(DIK_RIGHT)) {
		playerX_ += kPlayerSpeed;
	}

	// 自機を画面の左右端で止める
	if (playerX_ < 0) {
		playerX_ = 0;
	}
	if (playerX_ > kWindowWidth - kPlayerWidth) {
		playerX_ = kWindowWidth - kPlayerWidth;
	}

	// 弾が画面にないとき、自機の中央から発射する
	if (input.IsTriggered(DIK_SPACE) && !bulletActive_) {
		bulletX_ = playerX_ + (kPlayerWidth - kBulletWidth) / 2;
		bulletY_ = kPlayerY - kBulletHeight;
		bulletActive_ = true;
	}

	if (!bulletActive_) {
		return;
	}

	bulletY_ -= kBulletSpeed;

	// 弾と敵の四角形が重なったらクリアに移行する
	if (bulletX_ < kEnemyX + kEnemyWidth && bulletX_ + kBulletWidth > kEnemyX && bulletY_ < kEnemyY + kEnemyHeight && bulletY_ + kBulletHeight > kEnemyY) {
		bulletActive_ = false;
		sceneNo_ = CLEAR;
	} else if (bulletY_ + kBulletHeight <= 0) {
		bulletActive_ = false;
	}
}

void StageScene::Draw() const {
	Novice::ScreenPrintf(24, 24, "STAGE");
	Novice::ScreenPrintf(24, 48, "LEFT / RIGHT: Move    SPACE: Shoot");

	Novice::DrawBox(playerX_, kPlayerY, kPlayerWidth, kPlayerHeight, 0.0f, 0x55CCFFFF, kFillModeSolid);

	Novice::DrawBox(kEnemyX, kEnemyY, kEnemyWidth, kEnemyHeight, 0.0f, 0xFF5555FF, kFillModeSolid);

	if (bulletActive_) {
		Novice::DrawBox(bulletX_, bulletY_, kBulletWidth, kBulletHeight, 0.0f, 0xFFFF55FF, kFillModeSolid);
	}
}