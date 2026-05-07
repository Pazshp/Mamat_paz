// 123456789
#include <stdio.h>
#include <string.h>

#define MAX_LEN 1001

int main() {
	char str[MAX_LEN];
	int counts[10] = {0};
	int len, i;

	scanf("%s", str);
	len = strlen(str);

	for (i = 0; i < len; i++) {
		if (str[i] >= '0' && str[i] <= '9') {
			counts[str[i] - '0']++;
		}
	}

	for (i = 0; i < 10; i++) {
		if (i < 9) {
			printf("%d ", counts[i]);
		} else {
			printf("%d\n", counts[i]);
		}
	}

	return 0;
}
