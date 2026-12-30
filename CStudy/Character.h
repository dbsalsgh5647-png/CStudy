#pragma once
#include "FVector2D.h"

class Character
{

public:

	FVector2D Location;

	char Shape;


	//member variable
	//property
	float AttackPawer;
	float HP;
	float DefencePawer;



	//member function
	//method


	void Move();
	void Attack();
	void Defence();
	void Battle();

};