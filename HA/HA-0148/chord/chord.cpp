#include<bits/stdc++.h>
#define ll long long
#define AC return 0
using namespace std;
ll c,t;
ll elca(ll a,ll b)
{
	if(a>b) swap(a,b);
		
	if(a==1||b%a==0) return b/a;
	
	ll x=b%a;
	
	ll y=elca(x,a);
	
	return b*y/a; 
}

void f1(ll a,ll b)
{
	ll mi=a*b;
	for(int i=0;b+i<=mi;i++)
	{
		mi=min(mi,min(a+i,b+i)*elca(a+i,b+i));
//		cout<<"i="<<i<<" mi="<<mi<<"\n";
	}
	cout<<mi<<"\n";
	return;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ll a,b; cin>>a>>b;
		if(a<=1000&&b<=1000) f1(a,b);
		else if(abs(a-b)==1) cout<<a*b<<"\n";
	}
	AC;
}
//显然，对于a b和弦从0开始每lca(a,b)响一次
//注意到我太糖了无法战胜T1呀 考虑打表找找思路
//显然可以手搓个lca枚举呀
//只能打部分分了 考虑a,b<=1e3 复杂度为1e3*1e3*10*1e2=1e9,有点小炸呀  但我选择相信ccf少爷机 美美得吃45pts
//又注意到其实A很好打呀 显然对于a=x,b=x+1有lcaMIN(a+i,b+i)=a*b,再美美得吃15pts
//这波是真燃尽了 打60pts也可以了qwq 
