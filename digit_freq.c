// 123456789
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main1() {
	int length_of_str = 1000;
	char str[length_of_str];
	int arr[10] = {0};
	char output[20] = {'s'};
	scanf("%s", str);
	for (int i = 0; i < length_of_str; i++) {
		if (str[i] == '\0') {
			break;
		}
		else if (str[i] >= '0' && str[i] <= '9') {
			arr[str[i]-'0']++;
		}
	}
	for (int i = 0; i < 20; i+=2) {
		output[i] = (char)('0' + (char)arr[(int)i/2]);
		output[i + 1] = ' ';
	}
	output[19] = '\0';
	printf("%s", output);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
