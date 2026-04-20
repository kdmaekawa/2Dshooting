#pragma once
#include"State.h"

class C_GameScene : public C_State
{

private:

public:
	C_GameScene() {}
	~C_GameScene() {}

	void Init() override;
	void ChangeUpdate() override;
	void Update() override;
	void Draw() override;
	void Release() override;
	//void DynamicDraw2D() override;
};