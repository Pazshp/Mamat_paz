#include <stdio.h>
#include <string.h>

#define MAX_WORD_LEN 100

int edit_dist(char word1[], char word2[]);

int main() {
	char word1[MAX_WORD_LEN], word2[MAX_WORD_LEN];
    
	fgets(word1, MAX_WORD_LEN, stdin);
	word1[strlen(word1) - 1] = '\0';
	fgets(word2, MAX_WORD_LEN, stdin);
	word2[strlen(word2) - 1] = '\0';

	printf("%d\n", edit_dist(word1, word2));

	return (0);
}

int edit_dist(char word1[], char word2[]) {
	int len1 = strlen(word1);
	int len2 = strlen(word2);
	int dp[MAX_WORD_LEN + 1][MAX_WORD_LEN + 1];
	int i, j;
	int del, ins, sub, min_val;

	for (i = 0; i <= len1; i++) {
		dp[i][0] = i;
	}
	for (j = 0; j <= len2; j++) {
		dp[0][j] = j;
	}

	for (i = 1; i <= len1; i++) {
		for (j = 1; j <= len2; j++) {
			if (word1[i - 1] == word2[j - 1]) {
				dp[i][j] = dp[i - 1][j - 1];
			} else {
				del = dp[i - 1][j];
				ins = dp[i][j - 1];
				sub = dp[i - 1][j - 1];

				min_val = del;
				if (ins < min_val) {
					min_val = ins;
				}
				if (sub < min_val) {
					min_val = sub;
				}

				dp[i][j] = min_val + 1;
			}
		}
	}

	return dp[len1][len2];
}
