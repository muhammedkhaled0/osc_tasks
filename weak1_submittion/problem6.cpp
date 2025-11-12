#include<iostream>
#include<math.h>
using namespace std;
int main() {
	long long n;
	cin >> n;
	long long root_n = (long long)sqrt(n);
	if ( root_n* root_n == n) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
}