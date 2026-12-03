#include <iostream>

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);



	std::cout << std::flush;
	fclose(stdin);
	fclose(stdout);

	return 0;
}

