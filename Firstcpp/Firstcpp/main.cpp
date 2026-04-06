#include <iostream>

int main() {
	// 1. 변수 선언, 데이터 삽입
	int playerHP = 100;
	float moveSpeed = 5.5f;
	bool isAlive = true;
	char playerRank = 'S';

	//2. 메모리에 저장된 데이터 꺼내서 출력하기
	std::cout << "---캐릭터 정보 ---" << std::endl;
	std::cout << "체력: " << playerHP<<std::endl;
	std::cout << "이동 속도:"<< moveSpeed<< std::endl;
	std::cout << "생존 상태: " <<isAlive<< std::endl;
	std::cout << "랭크: " <<playerRank<< std::endl;

	return 0;
}