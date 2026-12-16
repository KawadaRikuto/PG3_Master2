#include <Novice.h>

#include <cstring>

#include "InputHandler.h"
#include "Player.h"

const char kWindowTitle[] = "LE2C_08_カワダ_リクト";
constexpr int kWindowWidth = 1280;
constexpr int kWindowHeight = 720;

// Windowsアプリのエントリーポイント
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {
	Novice::Initialize(kWindowTitle, kWindowWidth, kWindowHeight);

	char keys[256] = {};
	char preKeys[256] = {};

	Player player(kWindowWidth, kWindowHeight);
	InputHandler inputHandler;

	while (Novice::ProcessMessage() == 0) {
		Novice::BeginFrame();

		std::memcpy(preKeys, keys, sizeof(keys));
		Novice::GetHitKeyStateAll(keys);

		// 更新処理
		const ICommand* command = inputHandler.GetCommand(keys);
		if (command != nullptr) {
			command->Execute(player);
		}

		// 描画処理
		player.Draw();
		Novice::ScreenPrintf(20, 20, "LEFT / RIGHT: Move");
		Novice::ScreenPrintf(20, 40, "ESC: Exit");

		Novice::EndFrame();

		if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
			break;
		}
	}

	Novice::Finalize();
	return 0;
}