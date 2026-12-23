#include <iostream>

//class, nameSpace
using namespace std;

int monState(int i)
{
	if (i == 0)
	{
		cout << "몬스터의 공격 시도!" << endl;
	}
	if (i == 1)
	{
		cout << "몬스터는 방어 자세를 취했습니다." << endl;
	}
	return i;
}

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

		int MonResult = rand() % 2;

		monState(MonResult);

		float playerPercent = (float)(rand() % 100 + 1) / 100.0f;
		float monsterPercent = (float)(rand() % 100 + 1) / 100.0f;

		//float additiveEffect = 0.0f; == reduceRate와 같은거임

		float PlayerDamage = PlayerAttack * playerPercent;
		float MonsterDamage = MonsterAttack * monsterPercent;
		
		if (Type == 1)//플레이어 공격
		{
			cout << "플레이어의 공격시도!  적에게" << (int)PlayerDamage << "의 데미지를 입혔습니다." << endl;
			if (MonResult == 0) //몬스터 공격,
			{
				MonsterHp -= (int)PlayerDamage;
				PlayerHp -= (int)MonsterDamage;
				
				cout << "몬스터의 공격시도!  적에게" << (int)MonsterDamage << "의 데미지를 입혔습니다." << endl;
			}
			else //몬스터 수비
			{
				MonsterHp -= (int)(PlayerDamage * (1 - ReduceRate));
			}	
		}
		else if (Type == 2)
		{
			cout << "플레이어의 방어시도!" << endl;
			if (MonResult == 0)
			{
				PlayerHp -= (int)((MonsterAttack * monsterPercent) * (1 - ReduceRate));
			}
			else
			{
				cout << "아무일도 일어나지 않았다." << endl;
			}		
		}
		else
		{
			cout << "다시 입력하세요" << endl;
			continue;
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



