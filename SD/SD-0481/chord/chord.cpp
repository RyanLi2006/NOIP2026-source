#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
ll read()
{
	ll sign = 1,num = 0;
	char ch = getchar();
	while(ch < '0'||ch > '9')sign = (ch == '-'?-1:1),ch = getchar();
	while(ch >= '0'&&ch <= '9')num = (num<<3)+(num<<1)+ch-'0',ch = getchar();
	return (sign > 0?num:-num);
} 
ll c,t,a,b,prims[16][2],cab,gd,cnt,ans = 1e18+7;
ll gcd(ll x,ll y){
	if(x < y)swap(x,y);
	while(y != 0) 
	{
		ll yu = x%y;
		x = y,y = yu;
	}
	return x;
}
void dfs(int al,ll res){
	if(al >= cnt){
		if(gd%res == 0)ans = min(ans,a*b/gd);
		else ans = min(ans,(a+res-a%res)*(b+res-a%res)/res);
		return;
	}
	dfs(al+1,res);
	ll o = 1;
	for(int i = 1;i <= prims[al+1][1];i++){
		o *= prims[al+1][0];
		dfs(al+1,res*o);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c = read(),t = read();
	while(t--){
		a = read(),b = read(),gd = gcd(a,b),cab = max(a-b,b-a),ans = 1e18+7;
		ll k;
		if(a == b){
			cout<<a<<"\n";
			continue;
		}
		if(cab == 1){
			cout<<a*b<<"\n";
			continue;
		}
		for(ll i = 2;i*i <= cab;i++){
			if(cab % i == 0)prims[++cnt][0] = i;
			while(cab % i == 0){
				prims[cnt][1]++;
				cab /= i;
			}
		}
		if(cab)prims[++cnt][0] = cab,prims[cnt][1] = 1;
		dfs(0,1ll);
		cout<<ans<<"\n";
	}
	return 0;
}
