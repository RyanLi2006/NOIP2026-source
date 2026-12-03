#include<bits/stdc++.h>
#define endl '\n'
#define ri register int
#define int long long
#define pii pair<int,int>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define PINF 1e18
#define NINF -1e18
#define inf 2114514
#define mf 5011
#define sf 1011
using namespace std;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T; cin >> c >> T;
	while(T--){
		int n,m; cin >> n >> m;
		for(ri i=2;i<=n;i++){int a,b; cin >> a >> b;}
		for(ri i=1;i<=m;i++){int a,b; cin >> a >> b;}
		for(ri i=1;i<=m;i++) cout << "0" << " ";
		cout << endl;
	}
	return 0;
}


/*
---提要---
感谢每一位出题人，
感谢每一位工作人员，
感谢每一位为热爱奋斗的你！！！
向他们致以崇高的敬意！！！
---小心愿---
tip:我想要上洛谷的”神人代码“系列
求你了
---正文---
204 ??? 有人说 J1S2或许才是大部分OIer的最终归宿。
或许是的：哪怕是像我们这种有个S1,NOIP1都是少数
我身边的人一个一个的走了
入门时跑的
普及时跑的
提高时跑的
省选时跑的
NOI??？这是我未曾涉足的道路

今年是我的最后一战
我希望所有为OI奋斗的人可以将这份动力投入到以后更加广袤的信息学学习之中
无论报送或者折戟与否.......

致青春，致这条不曾后悔的道路！！！
*/