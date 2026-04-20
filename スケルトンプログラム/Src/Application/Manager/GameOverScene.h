#pragma once
#include "State.h"

class C_GameOverScene : public C_State
{

public:
	C_GameOverScene() {}
	~C_GameOverScene() {}

	void Init() override;
	void ChangeUpdate() override;
	void Update() override;
	void Draw() override;
	void Release() override;
	//void DynamicDraw2D() override {}


private:
	int X;

	bool m_keyFlg;
};
