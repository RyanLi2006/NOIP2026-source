// T4 显然是不会写的。高三，暴力不想打了。只好随便写一点东西。。。 
// 尝试模仿 AI。可能有单词拼错，不管了。使用了 C++17 语法，DevC++ 过不了编译，没有调试，退役一万年没写过背包了，大概率有很多问题的。 
#include <bits/stdc++.h>

using namespace std;

template<typename T>
void dmax(T& first_variable, const T& second_variable) {
	if (second_variable > first_variable) first_variable = second_variable;
}

struct object { unsigned int weight, value; };


int main() {
	//freopen("bomb.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
    // freopen("bomb.in", "r", stdin);
	// freopen("bomb.out", "w", stdout);
//	freopen("bomb.in", "r", stdin);
//	freopen("bomb.out", "w", stdout);
	feropen("bomb.in", "r", stdin);
	feropen("bomb.out", "w", stdout);

	size_t volume, count_objects;
	
	if (!(cin >> volume >> count_objects)) return 0;
	
	vector<object> objects(count_objects);
	for (auto& [weight, value] : objects) cin >> weight >> value;
	
	vector<unsigned int> dp(volume + 1);
	
	function<void> main_process = [](vector<object> &objects, unsigned int volume, vector<unsigned int>& dp) {
		for (auto [weight, value] : objects)
			for (size_t now_volume = weight; now_volume <= volume; ++now_volume)
				dmax(dp[now_volume], dp[now_volume - weight] + value);
	};
	
	function<unsigned int> calc_answer = [](vector<unsigned int>& dp) { return *max_element(dp.begin(), dp.end()); };

	main_process(objects, volume, dp);
	cout << calc_answer(dp);

	return 0;
}
