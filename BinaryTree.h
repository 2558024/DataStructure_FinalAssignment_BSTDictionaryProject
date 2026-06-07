// BinaryTree.h: 이진트리 클래스
#include "BinaryNode.h"

class BinaryTree
{
protected:
	BinaryNode* root;
	int allWord = 0; //모든 단어
	int checkWord = 0; //출력한(확인된) 단어

public:
	BinaryTree() : root(NULL) {}
	bool isEmpty() { return root == NULL; }
	void inorder(BinaryNode* node) {
		if (node != NULL) {
			if (node->getLeft() != NULL) inorder(node->getLeft());
			node->display();
			if (node->getRight() != NULL) inorder(node->getRight());
		}
	}

	//함수중복정의(오버로딩)을 이용
	void inorder(BinaryNode* node, bool isCheck) {
		if (node != NULL) {
			if (node->getLeft() != NULL) inorder(node->getLeft(), isCheck);

			//만약 입력받은 bool값과 노드의 bool값이 같다면
			if (isCheck == node->returnMemo()) {
				node->display(); checkWord++;
				allWord++;
			}
			else {
				allWord++;
			}

			if (node->getRight() != NULL) inorder(node->getRight(), isCheck);
		}
	}

	void printIsCheckMemo(bool isCheck) {
		if (isCheck) {
			printf(" 총 단어 : %d\n 암기 단어 : %d\n 암기율 : %.2f%%\n", allWord, checkWord, (((float)checkWord / allWord) * 100));
			isBoolReset();
		}
		else {
			printf(" 총 단어 : %d\n 미암기 단어 : %d\n 미암기율 : %.2f%%\n", allWord, checkWord, (((float)checkWord / allWord) * 100));
			isBoolReset();
		}
	}

	void isBoolReset() {
		checkWord = 0;
		allWord = 0;
	}
};

