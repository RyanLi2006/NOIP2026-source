#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace SolverT1{
	ll t(ll n,ll m,ll x){
		n=(n+x-1)/x*x;
		m=(m+x-1)/x*x;
		return n*m/__gcd(n,m);
	}
	void Elaina(){
		ll n,m;
		cin>>n>>m;
		if(n>m)swap(n,m);
		if(n==m){
			cout<<n<<'\n';
			return;
		}
		ll x=m-n;
		vector<ll>a;
		for(ll i=1;i*i<=x;i++){
			if(x%i==0)a.push_back(i),a.push_back(x/i);
		}
		ll ans=4e18;
		for(auto v:a)ans=min(ans,t(n,m,v));
		cout<<ans<<'\n'; 
	}
	void Recall(){
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		int bulijiojiodibulido,T;
		cin>>bulijiojiodibulido>>T;
		while(T--)Elaina();
	}
}
int main(){
	SolverT1::Recall();
}
/*
t1枚举约数即可
t2暴力是O(nq)的，估计得用数据结构优化
诶，是不是如果不卡关，最多转向老哥次
感觉对啊，转向肯定遇到一个大于他的，然后他折返过来吃掉之后，至少翻一倍
所以最多转向老哥次
应该可以数据结构维护
t3怎么是，n 5000的计数
我恨计数啊啊啊啊啊啊啊啊啊啊啊
然后t4一看就不可做
完了，区分题是计数
那不完了，我的三倍兑现，我的二倍兑现，我的一倍兑现，我的省队
直接afo吧

等一下，怎么还是sale双人组小X和小R

9:00 T1
10:23 T2
*/ 
