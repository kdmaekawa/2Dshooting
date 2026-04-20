#pragma once
#include"State.h"

class C_TitleScene : public C_State
{
public:

	C_TitleScene() {}
	~C_TitleScene() {}


	void Init() override;
	void ChangeUpdate() override;
	void Update() override;
	void Draw() override;
	void Release() override;
	//void DynamicDraw2D() override {}

private:
	int m_frame;
};