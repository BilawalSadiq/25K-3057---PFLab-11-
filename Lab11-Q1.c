#include<stdio.h>

int sumfunc(int num[], int index, int N, int sum) {

	if(index == N) {
		return sum;
	}
	return sumfunc(num, index + 1, N, sum + num[index]);

}

int main() {

	int i, N, index = 0, sum = 0;
	printf("Enter size of array: ");
	scanf("%d", &N);

	int num[N];
	for(i = 0; i < N; i++) {
		printf("Enter number %d: ", i+1);
		scanf("%d", &num[i]);
	}

	int result = sumfunc(num, index, N, sum);
	printf("%d", result);

	return 0;
}
