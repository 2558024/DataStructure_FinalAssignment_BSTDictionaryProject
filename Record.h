// Record.h: 사전을 위한 레코드 클래스
#include <cstdio>
#include <cstring>
#define MAX_WORD_SIZE		40
#define MAX_MEANING_SIZE	200

class Record
{
protected:
	char	word[MAX_WORD_SIZE];		// 단어: 키 필드
	char	meaning[MAX_MEANING_SIZE];	// 의미
	bool	memorized = NULL;					//암기여부
public:
	Record(const char* w = "", const char* m = "", bool memo = NULL) { set(w, m, memo); }

	bool returnMemo() { return memorized; }

	void set(const char* w, const char* m, bool memo) {
		strcpy_s(word, w);
		strcpy_s(meaning, m);
		memorized = memo;
	}
	int compare(Record* n) { return compare(n->word); }
	int compare(char* w) { return strcmp(w, word); }
	int compareMeaning(char* m) { return strcmp(meaning, m); }

	void display() {
		char memo[10];
		strcpy_s(memo, memorized == true ? "YES" : "NO");
		printf(" %12s : %-40s \n	 암기 : %s\n", word, meaning, memo);
	}

	void copy(Record* n) { set(n->word, n->meaning, n->memorized); }
};
