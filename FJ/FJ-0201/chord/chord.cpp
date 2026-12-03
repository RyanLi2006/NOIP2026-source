#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,T,c; 
ll gcd(ll x,ll y){
	if(y==0||x==0) return x+y;
	else return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
void solve(){
	cin>>a>>b;
	//我们让a更大 
	if(b>a) swap(a,b);
	ll delta = a-b;
//	cout<<delta<<'\n';
	//这里需要特判一下 
	if(delta==0){
		cout<<lcm(a,b)<<'\n';
		return ;
	}
	//然后我们找出最大的 delta的倍数
	//满足他<=b
	ll K = (b/delta)*delta;
	//初始的答案 
	ll ans = lcm(a,b);
	//然后枚举delta的因数
//	cout<<lcm(tmpxx,tmpxxx)<<'\n';
//	cout<<a<<" "<<b<<" "<<ans<<" "<<K<<" "<<K+delta<<'\n';
	for(ll i=1;i*i<=delta;i++){
		if(delta%i==0){
			ll tmp = K+i;
			//目前的这个数可以被b达到 
			if(tmp>=b){
				ll x = tmp-b;
				ll tmpb = b+x;
				ll tmpa = a+x;
				ans = min(ans,lcm(tmpa,tmpb));
//				cout<<tmpa<<" "<<tmpb<<'\n';
			}
			tmp = K+delta/i;
			if(tmp>=b){
				ll x = tmp-b;
				ll tmpb = b+x;
				ll tmpa = a+x;
				ans = min(ans,lcm(tmpa,tmpb));
//				cout<<tmpa<<" "<<tmpb<<'\n';
			}
//			cout<<i<<" "<<delta/i<<" "<<ans<<'\n';
		}
	} 
	cout<<ans<<'\n';
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	} 
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
/*
1.美剧到第一个|a-b|=K的倍数的时候没有意义 
2.当b<|a-b|的时候 有且仅有|a-b|的因数存在枚举的意义
3.|a-b|=P的时候 当且仅当让b+x成为第一个P的倍数 或者为0有意义
4.当前猜想 感受上是美剧到第一个存在公因数的位置的时候就停止??
不管了 现在目前是可以得到除去最后一个点的分数
运用结论1.2.3可以做掉前面的点

成功推翻猜想4 得出新的猜想 认为应该最终的答案就是第一个 |a-b|=K的倍数位置
总结: 
1.当b<a-b时 我们直接考察a-b的所有因数
2.当b=a-b时 我们答案就是当前的lcm
3.当b>a-b时 我们的答案就是第一个a-b的倍数

哦 我是扎啤啊
你直接注意到 我们令 K = k*|a-b|<b 中最大的K
然后直接注意到 真正优秀的情况当且仅当 gcd(K,b+x)>1
然后你发现 实际上 这些对应的b+x是 K+q 其中q为a-b的因数
因此你枚举因数 然后考察K＋ｂ即可 
*/
