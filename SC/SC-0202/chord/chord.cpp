/*
chord
1s 1024 MB

多测， 100 次询问给定 a,b，问 \min_{x>=0,x\in Z} lcm(a+x,b+x) 
*/
/*
像 CF 出出来的感觉。

首先一个是一个的倍数直接结束了。

分析一下特殊性质，首先 A 是朴素的，因为不论怎样都互质

都在强调差啊，钦定 a>b 发现 (a+x,b+x)=(a-b,b+x)，也就是说 gcd 是跳不出 (a-b) 的

那还说啥了哥们，我直接分解 |a-b| 去匹配最小答案就结束了吗。

CF 题，鉴定为绿/黄
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
int a,b;
inline int calc(int d){
	int x=((b+d-1)/d)*d-b;
	return (a+x)*(b+x)/d;
}
inline void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';
		return ;
	}
	int lim=a-b;
	int ans=inf;
	for(int d=1;d*d<=lim;d++){
		if(lim%d==0)ans=min(ans,min(calc(d),calc(lim/d)));
	}
	cout<<ans<<'\n';
}
signed main (){
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int Case=1,cid;cin>>cid>>Case;
	while(Case--)solve();
	return 0;
}