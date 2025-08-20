int Potion[2] = { 5, 5 }; //포션 각각 5개
int* p_HPPotion = Potion; // p_HPPotion = hp포션 주소
int* p_MPPotion = (Potion + 1); // p_HPPotion = mp포션 주소

void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	if (count == 1 && *p_HPPotion > 0)
	{
		*p_HPPotion = *p_HPPotion - 1;
		cout << "* HP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl << "현재 HP = " << status[0];
	}
	if (count == 1 && *p_HPPotion < 0)
	{
		cout << "HP 포션이 없습니다.";
	}
	if (count == 2 && *p_MPPotion > 0)
	{
		*p_MPPotion = *p_MPPotion - 1;
		cout << "* MP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl << "현재 MP = " << status[1];
	}
	if (count == 2 && *p_MPPotion < 0)
	{
		cout << "MP 포션이 없습니다.";
	}


}

if (select == 1)
{
	setPotion(select, p_HPPotion, p_MPPotion);
	status[0] = status[0] + 20;
}
else if (select == 2)
{
	status[1] = status[1] + 20;
}
else if (select == 3)
{
	status[0] = status[0] * 2;
}
else if (select == 4)
{
	status[1] = status[1] * 2;
}