#include<iostream>
using namespace std;
int main() {
	int i, n, sum;

	cout << "Enter n : ";
	cin >> n;

	for (i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cout << i * j << " ";
		}
		cout << endl;
	}
	

	return 0;
}