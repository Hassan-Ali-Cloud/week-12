#include<iostream>
using namespace std;
int main() {
	int i, n, sum;

	cout << "Enter n : ";
	cin >> n;
	if (n < 0) {
		cout << "Invalid Input";
		return 0;
	}
	for (i = 2; i <= n; i=i+2) {
		cout << i<<" ";
	}







	return 0;
}