#pragma once

enum changeScene//シーン変更用
{
	Title,
	Game,
	Clear,
	GameOver
};

class Scene
{
private:

	// 現在のシーン
	int m_nowScene;

	//リトライかどうかのフラグ
	bool m_reStart = false;

	//キーフラグ
	bool m_keyFlg; 

	int test = 0;

public:

	// 初期設定
	void Init();

	// 解放
	void Release();

	// 更新処理
	void Update();

	// 描画処理
	void Draw2D();

	// GUI処理
	void ImGuiUpdate();

	void SetNowScene(int nowScene) { m_nowScene = nowScene; }

	void SetReStart(bool flg) { m_reStart = flg; }
	bool GetReStart() { return m_reStart; }

	//タイトル、クリア、ゲームオーバー画面のEnterのキーフラグ
	bool GetKeyFlg() { return m_keyFlg; }
	void SetKeyFlg(bool flg) { m_keyFlg = flg; }

private:

	Scene() {}

public:
	static Scene& GetInstance()
	{
		static Scene instance;
		return instance;
	}
};

#define SCENE Scene::GetInstance()
