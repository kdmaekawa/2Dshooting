#include "ClearScene.h"
#include "../Scene.h"
#include "SceneManager.h"


void C_ClearScene::Draw()
{
}

void C_ClearScene::Update()
{
}
void C_ClearScene::ChangeUpdate()
{
	if (m_keyFlg == false)
	{
		if (GetAsyncKeyState(VK_RETURN) & 0x8000 && m_pressenterFlg == true)//enterキーでタイトルへ戻る
		{
			SCENEMANAGER.ChangeState(new C_TitleScene());
			return;
			m_keyFlg = true;
		}
		else
		{
			m_keyFlg = false;
		}
	}

}

void C_ClearScene::Init()
{
	m_pressenterFlg = true;
	m_keyFlg = false;
}

void C_ClearScene::Release()
{
}