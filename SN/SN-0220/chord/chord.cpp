// by : xt66666
//luogu uid : ming nian wo yi ding neng xiang qi lai
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define pb push_back
#define mid ((l+r)>>1)
#define lc t[p].ls
#define rc t[p].rs
// T1
//让 a+i,b+i的最小公倍数最小
ll Test;
//怎么T1就考数学*****
//a*b/gcd(a,b) 
ll lcm(ll x,ll y)
{
	return x/__gcd(x,y)*y;
}
void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	//我感觉我只能猜结论……
	//从现在往上加
	//直到 a 是 a-b 的倍数
	//然后求lcm
	//北洋立卡掉了
	//lizihanDF 救我
	//那我在猜一次
	//如果a < b-a 
	//就b-a是a的倍数，最小 
	//否则就是a是b-a的倍数
	//b 和 a 对于 b-a 同余（废话
	//a b
	//a b-a 
	//2a-b b-a
	//显然 x < b-a (不知道为啥感觉好像会证 但好像又不会
	 //先把刚才的谢了 
	 
	if(a==b)
	{
		cout<<a<<endl;
	}
	else if(a>=b-a) 
	{
		ll mod=a%(b-a);
		if(mod)
		{
			ll jia=b-a-mod;
			b+=jia;a+=jia;
		}
		cout<<lcm(a,b)<<endl;
	}
	else 
	{
//		ll mod=(b-a)%a;
		ll mn=1e18;
		for(ll i=1;i*i<=b-a;i++)
		{
			if((b-a)%i==0)
			{
				if(i>=a)mn=min(mn,i-a);
				if((b-a)/i>=a)mn=min(mn,(b-a)/i-a);
			}
		}
//		cout<<mn<<endl;
		a+=mn;b+=mn;
		cout<<lcm(a,b)<<endl;
	}
	//呃呃呃呃呃杨立国了
	//大杨立业都过了
	//对拍也都对
	//也许我猜对了？？？
	//但是我不知道为啥
	//算了不管了 
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000

*/
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll T=1;cin>>Test>>T;
	while(T--)solve();
	return 0;
}

