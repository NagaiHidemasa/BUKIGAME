#pragma once
#include "DxLib.h"

struct PlayerData
{
	bool active;
	bool hitflg;
	int Level;
	int HP;
	int experience;
	int direction;
	int have;
	int bac;
	float ATK;
	VECTOR move;
	VECTOR pos;
};

struct Handle
{
	int nomal;
	int left;
	int right;
	int bac;
	int hit;
};

void InitPlayer();
void LoadPlayer();
void StartPlayer();
void StepPlayer();
void UpdatePlayer();
void DrawPlayer();
void FinPlayer();

PlayerData* GetPlayer();
Handle GetHandle();

void PlayerHitEnemy();