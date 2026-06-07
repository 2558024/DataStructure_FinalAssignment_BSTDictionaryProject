#include "Dictionary.h"
#include <conio.h>


void help() {
	printf("[사용법] i-추가 d-삭제 w-단어검색 m-의미검색 p-출력 q-종료 =>");
}

// 이진 탐색 트리를 사용하는 영어 사전 프로그램 
void main()
{
	char	command;
	char	word[80];
	char	meaning[200];
	char	yesOrNo;
	bool	memorized = NULL;
	Dictionary tree;

	do {
		help();
		command = _getche();
		printf("\n");
		switch (command) {
		case 'i':
			printf("  > 삽입 단어: ");
			gets_s(word);

			printf("  > 단어 설명: ");
			gets_s(meaning);

			do {
				printf("  > 암기 여부(y/n): ");
				yesOrNo = _getche(); //알파벳으로 값 받기

				//정확한 값이 입력되었다면
				if (yesOrNo == 'y' || yesOrNo == 'n') {
					memorized = (yesOrNo == 'y' ? true : false); //bool값으로 변환
					printf("\n");
				}
				//잘못된 값이 입력되었다면
				else {
					printf("\n잘못된 값이 입력되었습니다. 다시 입력해주세요.\n");
					yesOrNo = '0'; //yesOrNo를 초기화
				}
			} while (yesOrNo == '0'); //yesOrNo가 초기화되었다면(잘못된 값이 입력되었다면) 반복

			printf("\n");
			tree.insert(new BinaryNode(word, meaning, memorized));
			break;
		case 'd':
			printf("  > 삭제 단어: "); gets_s(word);
			tree.remove(word);
			break;
		case 'p':
			//전체출력(allWord)/암기단어출력(yesMemorizedWord)/미암기단어출력(notMemorizedWord)/돌아가기(return) 구현
			printf("[출력] a-전체단어출력 y-암기단어출력 n-미암기단어출력 r-돌아가기");
			command = _getche();
			printf("\n");
			switch (command) {
			case 'a':
				tree.printAllWords();
				printf("\n");
				break;
			case 'y':
				tree.printMemorizedWords(true);
				printf("\n");
				break;
			case 'n':
				tree.printMemorizedWords(false);
				printf("\n");
				break;
			case 'r':
				printf("\n");
				break;
			}
			break;
		case 'w':
			printf("  > 검색 단어: "); gets_s(word);
			tree.searchWord(word);
			break;
		case 'm':
			printf("  > 검색 의미: "); gets_s(word);
			tree.searchMeaning(word);
			break;
		default:
			if (command != 'q') { printf("잘못된 값이 입력되었습니다. 다시 입력해주세요.\n"); }
		}
		printf("\n");
	} while (command != 'q');
}
