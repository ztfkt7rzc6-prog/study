#include <iostream>
#include <locale.h>
using namespace std;
//다른 건 괜찮았는데 4번은 좀 어려워서 힌트 복붙했습니다.

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {
	*p_HPPotion = count;
	*p_MPPotion = count;
};

int main()
{
	setlocale(LC_ALL, "Korean");

	int status[4] = { 0, 0, 0, 0 };
	int HPPotion = 0;
	int MPPotion = 0;

	//Hp 설정

	cout << "Hp를 입력하세요.";
	cin >> status[0];

	while (status[0] <= 50)
	{
		cout << "Hp는 50보다 커야 합니다. 다시 입력해주세요";
		cin >> status[0];
	}
	cout << "Hp가 설정되었습니다." << endl;

	//Mp 설정

	cout << "Mp를 입력하세요." << endl;

	cin >> status[1];

	while (status[1] <= 50)
	{
		cout << "Mp는 50보다 커야 합니다. 다시 입력해주세요";
		cin >> status[1];
	}
	cout << "Mp가 설정되었습니다." << endl;

	//공격력 설정
	cout << "공격력을 입력하세요." << endl;

	cin >> status[2];

	while (status[2] <= 0)
	{
		cout << "공격력은 0보다 커야 합니다. 다시 입력해주세요" << endl;
		cin >> status[2];
	}
	("공격력이 설정되었습니다.\n");

	//방어력 설정

	cout << "방어력을 입력하세요.";

	cin >> status[3];

	while (status[3] <= 0)
	{
		cout << "방어력은 0보다 커야 합니다. 다시 입력해주세요\n";
		cin >> status[3];
	}
	cout << "방어력이 설정되었습니다.\n";
	cout << "HP포션과 MP포션이 각각 5개씩 지급되었습니다.\n";
	cout << "=============================================\n";
	setPotion(5, &HPPotion, &MPPotion);


	//메뉴판

	

	while (1) {
		cout << "원하는 동작의 번호를 눌러주세요.\n";
		cout << "1.HP UP\n";
		cout << "2.MP UP\n";
		cout << "3.공격력 UP\n";
		cout << "4.방어력 UP\n";
		cout << "5.현재 능력치\n";
		cout << "6.Level Up\n";
		cout << "0.나가기\n";

		int menunumber;
		int choice = 0;

		cin >> menunumber;


		if (menunumber == 0) {
			cout << "프로그램을 종료합니다.";
			break;
		}


		switch (menunumber) {
		case 1:
			cout << "HP 포션을 사용합니다.";

			break;
		case 2:
			cout << "MP 포션을 사용합니다.";

			break;
		case 3:
			cout << "공격력이 강화됐습니다.";
			break;
		case 4:
			cout << "방어력이 강화됐습니다.";
			break;
		case 5:
			cout << "[현재 능력치]";
			break;
		case 6:
			cout << "레벨 업! 포션이 충전됩니다.";
			break;

		}
		while (1) {
			cout << "번호를 선택해주세요: ";
			cin >> choice;

			if (choice == 0) {
				cout << "프로그램을 종료합니다." << endl;
				break;
			}

			switch (choice) {
			case 1:
				if (HPPotion <= 0) {
					cout << "포션이 부족합니다." << endl;
					continue;
				}
				status[0] += 20;
				HPPotion--;
				cout << "* HP가 20 증가되었습니다. 포션이 1개 차감됩니다." << endl;
				cout << "현재 HP: " << status[0] << endl;
				cout << "남은 포션 수: " << HPPotion << endl;
				break;

			case 2:
				if (MPPotion <= 0) {
					cout << "포션이 부족합니다." << endl;
					continue;
				}
				status[1] += 20;
				MPPotion--;
				cout << "* MP가 20 증가되었습니다. 포션이 1개 차감됩니다." << endl;
				cout << "현재 MP: " << status[1] << endl; // stat[0] -> stat[1]
				cout << "남은 포션 수: " << MPPotion << endl;
				break;
			default:
				cout << "다시 입력해주세요." << endl;
				break;
			}
		}
		return 0;
	}
	}


	