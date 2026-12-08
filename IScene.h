#pragma once

class InputManager;

// シーン番号はシーン配列の添字としても使う
enum SceneNo { TITLE, STAGE, CLEAR, SCENE_COUNT };

class IScene {
public:
	virtual ~IScene() = default;

	virtual void Init() = 0;
	virtual void Update(const InputManager& input) = 0;
	virtual void Draw() const = 0;

	SceneNo GetSceneNo() const;

protected:
	// 各シーンが、次に実行するシーンを指定する
	static SceneNo sceneNo_;
};