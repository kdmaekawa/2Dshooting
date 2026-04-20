#include "TitleScene.h"
#include "../Scene.h"
#include "SceneManager.h"

void C_TitleScene::Init()
{
}

void C_TitleScene::Update()
{
}

void C_TitleScene::ChangeUpdate()
{
	if (GetAsyncKeyState(VK_RETURN) & 0x8000 && m_frame >= 10)
	{
		if (!SCENE.GetKeyFlg())
		{
			SCENE.SetNowScene(changeScene::Game);
			SCENEMANAGER.ChangeState(new C_GameScene());
			return;
		}
	}
}

void C_TitleScene::Draw()
{
}

void C_TitleScene::Release()
{
}