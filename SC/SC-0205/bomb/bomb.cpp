#include <bits/stdc++.h>

using namespace std;

int n, k, a, b, q;
struct node{
	int a, b;
	bool operator <(const node &x) const{
		return min(x.a, x.b) < min(a, b);
	}
};
priority_queue <node> arr;
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a >> b;
			arr.push({a, b});
		}
		for(int i = 1; i <= n - 1; i++){
			cin >> a >> b;
		}
		for(int i = 1; i <= q; i++){
			cin >> a >> b;
			cout << min(arr.top().a, arr.top().b) << ' ';
		}
	}

	return 0;
}
//都结束了
//虽然我的OI成绩很拉
//但如果回到初一 
//我应该还是会再次选择OI吧 
//但是喜欢不能变成物质
//就像很多物理类学生喜欢历史，但终究为了未来选择物理一样
//OI交给我的不只有算法
//还有在逆境中的不屈，茫然中的坚持，对梦想的执着
//从沉迷游戏，到认真规划未来，这也是我的成长？ 
//以及遇到了许多恩师和一同努力的同学
//惨淡啊，只能滚回去学文化课了
//也许大学我还会在ICPC中与OI相会？ 
//谁知道
//We dont't know what is wrong tonight
//But we can face the fare, embrace the past, and make the future
//LOVE118 