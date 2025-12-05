#include "Monster.h"
#include <iostream>
Monster::Monster(string name) :name(name), HP(10), power(30), defence(10), speed(10) {

}

void Monster::attack(Player* player) {
	int dmg = power - player->getDefence();
	cout << "* 몬스터 " << name << "이(가)" << player->getNickname() << "에게 " << dmg << "의 피해를 입혔다!" << endl;
	if (!player->setHP(player->getHP() - dmg)) {
		cout << "몬스터 " << name << "이(가) 승리했습니다!" << endl;
	}
	cout << player->getNickname() << "의 남은 HP : " << player->getHP() << endl;;
}


// 몬스터의 속성값을 리턴하는 get 함수
string Monster::getName() {
	return name;
}
int Monster::getHP() {
	return HP;
}
int Monster::getPower() {
	return power;
}
int Monster::getDefence() {
	return defence;
}
int Monster::getSpeed() {
	return speed;
}

// 몬스터의 속성값을 정의하는 set 함수
// setHP의 경우 배틀 시스템에 직결되는 함수이므로, 생존 여부를 리턴합니다.
// HP가 1 이상일 때 true, HP가 0 이하가 되었을 때 false를 리턴합니다.
// HP가 1 이상일 때만 새로운 HP값 정의를 진행합니다.
// 0 이하일 경우 HP를 0으로 정의합니다.
void Monster::setName(string name) {
	this->name = name;
}
bool Monster::setHP(int HP) {
	if (HP > 0) {
		this->HP = HP;
		return true;
	}
	this->HP = 0;
	return false;
}
void Monster::setPower(int power) {
	this->power = power;
}
void Monster::setDefence(int defence) {
	this->defence = defence;
}
void Monster::setSpeed(int speed) {
	this->speed = speed;
}