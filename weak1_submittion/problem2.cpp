//=============================================================Problem 2===============================================================
#include<iostream>
using namespace std;
int main() {
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		bool isPerfect = true;
		int* arr = new int[n];
		for (int i = 0; i < n; i++)
		{
			cin >> arr[i];
		}
		for (int i = 0; i < n-1; i++)
		{
			if (arr[i] - arr[i + 1] == 5 || arr[i] - arr[i + 1] == -5 || arr[i] - arr[i+ 1] == 7 || arr[i] - arr[i + 1] == -7) {
				isPerfect = true;
			}
			else {
				isPerfect = false;
				break;
			}

		}
		if (isPerfect)
		{
			cout << "YES"<<'\n';
		}
		else {
			cout << "NO" << '\n';
		}
	delete[] arr;
	arr = NULL;
	}
}