#include <iostream>
#include"Player.h"
#include"Monster.h"


class FParent //부모,기본(Bass)클래스
{
public :
	void Do()
	{

	}

	int Money;

};

class FChild :public FParent //자삭,상속클래스
{
public:

};

class UTexture
{
public:
	int Data;

};


void SetNumber(UTexture* Number, int Index, int Value)
{
	Number[Index].Data = Value;
}



//OOP4대 요소
int main() 
{
	/*FParent Parent;
	Parent.Do();

	FChild Child;
	Child.Do();
	Child.Money=0;
	*/
	/*
	int Size = 100;
	//heap
	int* p=new int[Size];

	delete[] p;
	p = nullptr;

	//new=메모리에 저장,자동삭제 불가main이 끝날떄까지 메모리 주소를 놔주지 않음
	//delete=new로 저장된 정보 삭제 []로 new배열도 제거가능
	//nullptr;로 주소가 비어있다고 딜리트뒤에 안해주면 삭제한걸 삭제하려고 해서 다운됨
	*/
	/*
	UTexture* Texture = new UTexture[10];
	int* Number = new int[10];

	

	for (int i = 0; i < 10; ++i)
	{
		SetNumber(Texture, i, i * 10);
	}

	for (int i = 0; i < 10; ++i)
	{
		std::cout << (*(Texture + i)).Data << std::endl;
		std::cout << (Texture + i)->Data << std::endl;
		std::cout << Texture[i].Data << std::endl;
	}

	delete[] Texture;*/
	/*

	//생성 삭제 시점을 조절할수없다
	APlayer* Player = new APlayer[1000];
	//동적new기법 
	//포인터,new,delete를 통해 생성 삭제 시점을 조절
	delete[] Player;

	*/

	APlayer Player;
	AMonster Monster;


		Player.Move();
		Monster.Move();


	return 0;
}