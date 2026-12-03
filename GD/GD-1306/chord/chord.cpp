#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T;
ll a,b,ans;
ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}
ll calc(ll k){
	if(a%k==0)return lcm(a,b);
	ll ax=(a+k-1)/k*k,bx=(b+k-1)/k*k;
	return lcm(ax,bx);
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){cout<<b<<'\n';return;}
	if((b-a)==1){cout<<a*b<<'\n';return;}
	if((b%a)==0){cout<<b<<'\n';return;}
	ans=1e18;
	for(ll i=0;i<=10000;i++)
		ans=min(ans,lcm(a+i,b+i));
	ans=min(ans,calc(b-a));
	ll num=b-a;
	for(ll i=2;i*i<=num;i++)
		if(num%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc(num/i));
		}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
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
fc /n chord1.ans chord1.out

this is the NOIP-competition history,与考试有关！
to write down some key word and howlong do i solve.Add oil!
8:30 begin
8:46 T1大概是考虑差值吧，多找几个手推一下！
8:59 oops cannot pass last sample...solve it just bravely! 和最小质因数类似有关吗
9:12 电脑故障？！
9:18 现在的思路：O(T*sqrt(|b-a|))，枚举差值k的全部因数--分解
10:36 qwq 啊啊啊还没想出来 等等，对拍试试。 
10:56 solution1 expect:60 通过所有大样例
11:06 know the right solution for T1,yeap.只有可能是质数p和其n/p
11:10 O(T+sqrt(k)+T*u),u=2e4 FC: 找不到差异!!
11:35 AC T1???!!! 每个质数讨论即可
11:37 测算复杂度成功 O(T+sqrt(k)+T*u),u=1e4
12:44 actually I maybe can write T2-C,D,but time isn't enough...
12:52 goodbye,NOIP goodluck!
*/
