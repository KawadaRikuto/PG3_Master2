#include "IScene.h"

SceneNo IScene::sceneNo_ = TITLE;

SceneNo IScene::GetSceneNo() const { return sceneNo_; }