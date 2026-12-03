#include <bits/stdc++.h>

std::mt19937 gen(time(0));

int main()
{
	std::uniform_int_distribution<int> rand(1,10);
	std::cout<<rand(gen)<<' '<<rand(gen)<<'\n';
	return 0;
}