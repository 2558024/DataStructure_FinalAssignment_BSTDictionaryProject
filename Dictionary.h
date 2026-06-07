// Dictionary.h: 사전 클래스
#include "BinSrchTree.h"

class Dictionary : public BinSrchTree
{
public:
	void printAllWords() {
		printf("    >> 나의 단어장:\n");
		if (!isEmpty()) {
			inorder(root);
		}
		else { printf("저장된 단어가 없습니다."); }
	}

	void printMemorizedWords(bool isMemo) {
		if (isMemo == true) { printf("    >> 암기한 단어:\n"); }
		else { printf("    >> 암기하지 않은 단어:\n"); }

		if (!isEmpty()) {
			inorder(root, isMemo);
			printIsCheckMemo(isMemo);
		}
		else {
			if (isMemo) { printf("암기한 단어가 없습니다"); }
			else { printf("미암기 단어가 없습니다"); }
		}
	}

	void searchWord(char* word) {
		BinaryNode* node = search(word);

		if (node != NULL) {
			printf("    >> ");
			node->display();
		}
		else
			printf("    >> 등록되지 않은 단어: %s\n", word);
	}

	void searchMeaning(char* m) {
		BinaryNode* node = (isEmpty()) ? NULL : searchByMeaning(root, m);
		if (node != NULL) {
			printf("    >> ");
			node->display();
		}
		else
			printf("    >> 등록되지 않은 의미: %s\n", m);
	}
	BinaryNode* searchByMeaning(BinaryNode* node, char* m) {
		if (node == NULL || node->compareMeaning(m) == 0)
			return node;

		BinaryNode* theNode = searchByMeaning(node->getLeft(), m);
		if (theNode != NULL) return theNode;

		return searchByMeaning(node->getRight(), m);
	}
};


