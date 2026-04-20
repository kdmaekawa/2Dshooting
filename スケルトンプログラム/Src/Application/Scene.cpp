#include "main.h"
#include "Scene.h"
#include "Manager/SceneManager.h"

void Scene::Draw2D()
{
	SCENEMANAGER.Draw();
}

void Scene::Update()
{
	SCENEMANAGER.ChangeUpdate();

	SCENEMANAGER.Update();

	if (GetAsyncKeyState(VK_RETURN) & 0x8000)
	{
		m_keyFlg = true;
	}
	else
	{
		m_keyFlg = false;
	}
}

void Scene::Init()
{
	// 初期シーン設定
	m_nowScene = changeScene::Title;

	// 初期シーン設定
	SCENEMANAGER.ChangeState(new C_TitleScene());

	SCENEMANAGER.Init();
}

void Scene::Release()
{
	SCENEMANAGER.Release();
}

void Scene::ImGuiUpdate()
{
	return;

	ImGui::SetNextWindowPos(ImVec2(20, 20), ImGuiSetCond_Once);
	ImGui::SetNextWindowSize(ImVec2(200, 100), ImGuiSetCond_Once);

	// デバッグウィンドウ
	if (ImGui::Begin("Debug Window"))
	{
		ImGui::Text("FPS : %d", APP.m_fps);
	}
	ImGui::End();
}
