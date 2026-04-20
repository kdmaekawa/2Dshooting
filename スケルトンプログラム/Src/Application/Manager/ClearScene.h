#pragma once
#include "State.h"

class C_ClearScene : public C_State
{

public:
	C_ClearScene() {}
	~C_ClearScene() {}

	void Init() override;
	void ChangeUpdate() override;
	void Update() override;
	void Draw() override;
	void Release() override;
	//void DynamicDraw2D() override {}


private:
	bool m_pressenterFlg;
	bool m_keyFlg;
};
