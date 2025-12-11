#include <iostream>;

int main() {

	int x;
	int i;
	std::cin >> x >> i;
	bool flag = (x >> i) & 1;
	std::cout << flag << std::endl;

	return 0;
};