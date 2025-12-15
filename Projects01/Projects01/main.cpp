#include <iostream>
using namespace std;

// 포인터를 사용해서 main 함수에 있는 포션 값들을 count 값으로 설정해 주기
void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	*p_HPPotion = count;
	*p_MPPotion = count;
}

// 배열 선언.값 초기화
int main()
{
	// [0]:HP, [1]: MP, [2]:공격력, [3]:방어력
	int status[4] = { 0, 0, 0, 0 };
	int level = 1;

	// 입력 받은 HP 값과 MP 값이 50 이하일 때 무한반복
	while (1)
	{
		cin >> status[0] >> status[1];
		if (status[0] <= 50 || status[1] <= 50)
		{
			cout << "다시 입력해주세요." << endl;
		}
		else
		{
			break;
		}
	}

	// 공격력과 방어력 값이 0 이하일 때 무한반복
	while (1)
	{
		cin >> status[2] >> status[3];
		if (status[2] <= 0 || status[3] <= 0)
		{
			cout << "다시 입력해주세요." << endl;
		}
		else
		{
			break;
		}
	}

	int count = 5;
	int HPPotion = 0;
	int MPPotion = 0;

	setPotion(count, &HPPotion, &MPPotion);

	cout << "=============================================" << endl;
	cout << "<스탯 관리 시스템>" << endl;
	cout << "0. 나가기" << endl;
	cout << "1. HP UP" << endl;
	cout << "2. MP UP" << endl;
	cout << "3. 공격력 UP" << endl;
	cout << "4. 방어력 UP" << endl;
	cout << "5. 현재 능력치" << endl;
	cout << "6. Level UP" << endl;

	int cmd;
	bool endflag = false;
	while (1)
	{
		if (endflag == true)
		{
			break;
		}
		cout << "번호를 선택해주세요:";
		cin >> cmd;

		switch (cmd)                                      // if else 보다 편함 ( if cmd == 0 )
		{
		case 0:
			endflag = true;
			break;
		case 1:
			if (HPPotion <= 0)
			{
				// 포션이 없을 때
				cout << "포션이 부족합니다." << endl;
			}
			else
			{
				// 포션이 있을 때
				HPPotion -= 1;
				status[0] += 20;
			}
			break;
		case 2:
			if (MPPotion > 0)
			{
				// 포션이 있을 때
				MPPotion -= 1;
				status[1] += 20;
			}
			else
			{
				// 포션이 없을 때
				cout << "포션이 부족합니다." << endl;
			}
			break;
		case 3:
			status[2] *= 2;
			break;
		case 4:
			status[3] = status[3] * 2;
			break;
		case 5:
			cout << "HP:" << status[0] << "MP:" << status[1] << "공격력:" << status[2] << "방어력:" << status[3] << endl;
			break;
		case 6:
			level++;
			HPPotion++;
			MPPotion++;
			break;
		default:            // 저 숫자들이 아닌 걸 받았을 때 예외처리 (잘못 입력했을 때)
			cout << "잘못 입력되었습니다." << endl;
			break;
		}
	}

	return 0;
}