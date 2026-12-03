#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int INF = 5e18;
int c, t, a, b, ch, ans;
void sol(int g) {
	int x = (g - a % g) % g;
	ans = min(ans, (a + x) / __gcd(a + x, ch) * (b + x));
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(a == b) {cout << a << '\n'; continue;}
		if(a > b) swap(a, b);
		ch = b - a;
		ans = INF;
		for(int i = 1; i * i <= ch; i++)
			if(ch % i == 0) {sol(i); sol(ch / i);}
		cout << ans << '\n';
	}
	return 0;
} 
/*
// freopen("chord.in", "r", stdin);
游记喵，SD-S00117好像是，可以去S大赏搜我
lg 804115
qq 2460124386 
big#Surprise@26，我咋有一种不好的预感
8:50 通读题目，完蛋我好像不会t2啊
这题，不妨a<b
这个lcm长得不好看，我们换一个形式
lcm=ab/gcd
设+x，gcd(a+x,b+x)=gcd(a+x,b-a)
b-a是定值，考虑钦定gcd后可以算出x的最小值，于是枚举b-a的因数就做完了，根号n的
特殊性质也在暗示啊 
8:57 想t2到9:30，还没有进展就打暴力

来不及写了哈哈
fc燃尽此身无法比对brave.out与brave10.ans 
暴露一下成分
我许下心愿，在十一月的第十二天，十三位英雄，会将生命中燃烧的每一颗火种，泼洒在群星间……
曾许下心愿 等待你的出现
褪色的秋千 有本书会纪念
我循着时间 捡起梦的照片
童话还没有兑现 却需要说再见
如果有一天 岁月晕开书页
请把我模糊的字迹当作 笑脸
抱歉小涟但我真的没时间了ToT
看满一分钟自动成为欢愉令使 
We don't care if all the world falls down tonight
We just wanna lose ourselves beyond the sky
对不起阿哈后面真背不过了（
阿哈神了 
fc强强，给我判出来了 
*/
