#include "DxLib.h"
#include "BukiD.h"

DbukiHandle g_Buki = { 0 };

void InitBuki()
{

}

void LoadBuki()
{
	g_Buki.ono = LoadGraph("Data/Buki/Drop/DOno.png");
}

void StepBuki()
{

}

void UpdateBuki()
{

}

void DrawBuki()
{

}

void FinBuki()
{

}

void BukiSpawn()
{
	/*= GetRand(5);
	if (a == 0)
	{
		
	}
	else if (a == 1)
	{

	}
	else if (a == 3)
	{

	}else if (a == 4)
	{

	}
	else if (a == 5)
	{

	}*/
}

DbukiData GetDbuki()
{
	return DbukiData();
}
