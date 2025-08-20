#include <iostream>
using namespace std;

int status[4] = { 0, 0, 0, 0 };
// status [0, 1, 2, 3] = hp, mp, 공격력, 방어력

int Potion[2] = { 5, 5 }; //포션 각각 5개
int* p_HPPotion = Potion; // p_HPPotion = hp포션 주소
int* p_MPPotion = Potion + 1; // p_HPPotion = mp포션 주소

int select = 0; // 번호 선택

void setPotion(int select, int* p_HPPotion, int* p_MPPotion) //포션사용에 대한 함수
{
	if (select == 1 && *p_HPPotion > 0)
	{
		*p_HPPotion = *p_HPPotion - 1;
		status[0] = status[0] + 20;
		cout << "* HP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl << "남은 포션 = " << *p_HPPotion << "현재 HP = " << status[0];
	}
	else if (select == 1 && *p_HPPotion == 0)
	{
		cout << "HP 포션이 없습니다.";
	}
	else if (select == 2 && *p_MPPotion > 0)
	{
		*p_MPPotion = *p_MPPotion - 1;
		cout << "* MP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl << "남은 포션 = " << *p_MPPotion << "현재 MP = " << status[1];
	}
	else if (select == 2 && *p_MPPotion == 0)
	{
		cout << "MP 포션이 없습니다.";
	}
}

int main(){

	while (status[0] <= 50  && status[1] <= 50) // HP, MP 설정 (50이하는 재설정하게)
	{
		cout << " HP와 MP를 입력해주세요" << endl; cout << " HP = "; cin >> status[0]; cout << " MP = "; cin >> status[1];
		if (status[0] <= 50 && status[1] <= 50) {
			cout << " HP나 MP의 값이 너무 작습니다. 다시 입력해주세요.";
		}
	}
	cout << " HP =  " << status[0] << " MP =  " << status[1] << endl;

	while (status[2] <= 0 && status[3] <= 0) // 공격력, 방어력 설정 (0이하는 재설정하게)
	{
		cout << " 공격력과 방어력을 입력해주세요" << endl; cout << " 공격력 = "; cin >> status[2]; cout << " 방어력 = "; cin >> status[3];
		if (status[2] <= 0 && status[3] <= 0) {
			cout << " 공격력과 방어력은 0이하로 설정할 수 없습니다. 다시 입력해주세요.";
		}
	}
	cout << " 공격력 =  " << status[2] << " 방어력 =  " << status[3] << endl;
	cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 5개)" << endl; // 포션지급 안내문
	cout << "=============================================" << endl << "<스탯 관리 시스템>" << endl; //시스템 메뉴창 안내
	cout << "1. HP 회복" << endl << "2. MP 회복" << endl << "3. HP 강화" << endl << "4. MP 강화" << endl << "5. 공격 스킬 사용" << endl << "6. 필살기 사용" << endl << "7. 나가기" << endl;

	cout << "번호를 선택하세요."; cin >> select;


	while (select < 7 && select > 0 ) // 선택지에 대한 반복문
	{

		if (select == 1 || select == 2)
		{
			setPotion(select, p_HPPotion, p_MPPotion);

		}
		else if (select == 3)
		{
			status[0] = status[0] * 2;
			cout << "HP = " << status[0];
		}
		else if (select == 4)
		{
			status[1] = status[1] * 2;
			cout << "MP = " << status[1];
		}
		else if (select == 5)
		{
			status[1] = status[1] - 50;
			cout << "공격스킬을 사용했습니다. MP가 50 소모되었습니다";
		}
		else if (select == 6)
		{
			status[1] = status[1] / 2;
			cout << "필사기를 사용합니다. MP를 절반 사용합니다." << "남은 MP = " << status[2];
		}

		cout << endl << "번호를 선택하세요."; cin >> select;

	}

	while (select > 7 || select <= 0) // 선택이 이외에 숫자를 골랐을때
	{
		cout << "1에서 7사이에 숫자를 선택해 주세요." << endl << "번호를 선택하세요.";
		cin >> select;
	}



}


