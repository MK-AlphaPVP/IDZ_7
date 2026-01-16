#include <iostream>

using namespace std;

void print_up(int current, int target) {
	if (current <= target) {
		cout << current << " ";

		print_up(current + 1, target);

	}
}

void print_down(int current, int target) {
	if (current >= target) {
		cout << current << " ";

		print_down(current - 1, target);
	}
}

int main() {
	int K, M;

	cin >> K >> M;

	if (K < M) {
		print_up(K, M);
	}
	else {
		print_down(K, M);
	}
	return 0;
}