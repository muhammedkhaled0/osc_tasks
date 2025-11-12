//=============================================================Problem 1===============================================================
#include<iostream>
using namespace std;
int main() {
	long long a, b;
	cin >> a >> b;
	long long sum = 0, sumOfEven=0, sumOfOdd = 0;
	if (a > b) {
		swap(a, b);
	}
	for (long long i = a;i <= b;i++) {
		sum += i;
		if (i % 2 == 0) {
			sumOfEven += i;
		}
		else {
			sumOfOdd += i;
		}
	}
	cout << sum << '\n' << sumOfEven << '\n' << sumOfOdd << '\n';
	return 0;
}