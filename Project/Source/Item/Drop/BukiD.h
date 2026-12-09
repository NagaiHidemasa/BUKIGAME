#pragma once
#include "DxLib.h"

struct DbukiData
{
	bool active;
	int time;
	int kinds;
};

struct DbukiHandle
{
	int ono;
	int gun;
	int cane;
	int fire;
	int steel;
	int golden;
};

void InitBuki();
void LoadBuki();
void StepBuki();
void UpdateBuki();
void DrawBuki();
void FinBuki();

void BukiSpawn();


DbukiData GetDbuki();