#include <iostream>

//class, nameSpace
using namespace std;

int main()
{
	int PlayerHp = 100;
	int MonsterHp = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 30;
	int Type;
	float ReduceRate = 0.3f;

	while (MonsterHp > 0 && PlayerHp > 0)//frame
	{
		cout << "PlayerHp는 " << PlayerHp << "입니다." << endl;
		cout << "MonsterHp는 " << MonsterHp << "입니다." << endl;

		cout << "1.공격 2. 방어 ?" << endl;

		cin >> Type;


		float playerPercent = (float)(rand() % 100 + 1) / 100.0f;
		float monsterPercent = (float)(rand() % 100 + 1) / 100.0f;
		
		if (Type == 1)
		{
			MonsterHp -= (int)(PlayerAttack * playerPercent);
			PlayerHp -= (int)(MonsterAttack * monsterPercent);
		}
		else if (Type == 2)
		{
			MonsterHp -= (int)((PlayerAttack * playerPercent) * (1 - ReduceRate));
			PlayerHp -= (int)((MonsterAttack * monsterPercent) * (1 - ReduceRate));
		}

		//삼항연산자
		PlayerHp = PlayerHp < 0 ? 0 : PlayerHp;
		MonsterHp = MonsterHp < 0 ? 0 : MonsterHp;	
	}
	cout << "PlayerHp는 " << PlayerHp << "입니다." << endl;
	cout << "MonsterHp는 " << MonsterHp << "입니다." << endl;
	cout << "----------------------------" << endl;
	if (PlayerHp > 0 && MonsterHp <= 0)
	{
		cout << "승리했습니다." << endl;
	}
	else if (PlayerHp <= 0 )
	{
		if (MonsterHp > 0)
		{
			cout << "패배했습니다." << endl;
		}
		else
		{
			cout << "무승부" << endl;
		}
 	}
	
	return 0;
}
