#include "Archer.h"
#include "Monster.h"
#include <iostream>

Archer::Archer(string nickname) : Player(nickname)
{
	job_name = "궁수";
	cout << "* " << job_name << "(으)로 전직하였습니다." << endl;
	setAccuracy(80);

}

void Archer::attack()
{
	cout << "활을 쏜다" << endl;
}

void Archer::attack(Monster* monster)
{
	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의합니다.
	// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의합니다.

	// 공격 문장을 출력합니다.
	// - 전사, 마법사: 계산된 데미지로 1회 공격
	// - 궁수: 계산된 데미지/3으로 3회 공격 (소수점 생략)
	// - 도적: 계산된 데미지/5으로 5회 공격 (소수점 생략)
	// - 궁수와 도적의 경우, 3과 5로 나눈 결과가 0이라면 1로 정의합니다.
	// ex) * 슬라임에게 화살로 3의 피해를 입혔다! 3번 출력

	// setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달합니다.
	// 리턴된 생존 여부를 기준으로 분기문이 실행됩니다.
	// 생존했을 경우 몬스터의 남은 HP 출력
	// 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출력

	int dmg = power - monster->getDefence();
	dmg = dmg > 0 ? dmg : 1;
	dmg /= 3;
	dmg = dmg == 0 ? 1 : dmg;

	for (int i = 0; i < 3; ++i) {
		cout << "* " << monster->getName() << "에게 화살로 " << dmg << "의 피해를 입혔다!" << endl;
		if (!monster->setHP(monster->getHP() - dmg)) {
			cout << "플레이어 " << nickname << "이(가) 승리했습니다!" << endl;
			break;
		}
	}
	cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;

}
