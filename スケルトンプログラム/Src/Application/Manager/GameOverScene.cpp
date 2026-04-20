#include "GameOverScene.h"
#include "../Scene.h"
#include "SceneManager.h"

void C_GameOverScene::Draw()
{
}

void C_GameOverScene::Update()
{
	if (m_keyFlg)
	{
		SCENE.SetKeyFlg(true);
	}
	else
	{
		SCENE.SetKeyFlg(false);
	}

	if (GetAsyncKeyState(VK_LEFT) & 0x8000 || GetAsyncKeyState('A') & 0x8000)
	{
		X = -300;
	}
	if (GetAsyncKeyState(VK_RIGHT) & 0x8000 || GetAsyncKeyState('D') & 0x8000)
	{
		X = 100;
	}
}
void C_GameOverScene::ChangeUpdate()
{
	if (m_keyFlg == false)
	{
		if (GetAsyncKeyState(VK_RETURN) & 0x8000 && X == 100)//enterキーでタイトルへ戻る
		{
			SCENE.SetReStart(false);

			SCENEMANAGER.ChangeState(new C_TitleScene());
			return;
			m_keyFlg = true;
		}
		else
		{
			m_keyFlg = false;
		}
	}


	if (GetAsyncKeyState(VK_RETURN) & 0x8000 && X == -300)//リトライ
	{
		SCENE.SetReStart(true);

		SCENEMANAGER.ChangeState(new C_GameScene());
		return;
	}

}
void C_GameOverScene::Init()
{
	X = -300;
	m_keyFlg = false;
}

void C_GameOverScene::Release()
{
}