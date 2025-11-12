#include<iostream>
using namespace std;
int requesiveFunc(int n) {
	if (n == 1) {
		return 1;
	}
	else {
		if (n % 2 != 0) {
			return requesiveFunc(n*3+1) + 1;
		}
		else {
			return  requesiveFunc(n/2)+1;
		}
	}
}
int main() {
	int n;
	cin >> n;
	cout<<requesiveFunc(n);
}