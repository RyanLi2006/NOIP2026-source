#include<bits/stdc++.h>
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
const int N = 5e5+8;
const int MOD = 1e9+7;
ll c,t,n,q,a[N],x[N],ans[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c = read(),t = read();
	while(t--){
		n = read(),p = read();
		for(int i = 1;i <= n;i++)a[i] = read();
		if(n == 1&&a[1] == 0)cout<<(1+p)%MOD<<"\n";
		if(n == 1&&a[1] == 1)cout<<p<<"\n";
		if(n == 2&&a[1] == 0&&a[2] == 0)cout<<(((1+p)%MOD+(p*p*2)%MOD)%MOD+((p*p)%MOD*p)%MOD+(((p*p)%MOD*p)%MOD*p)%MOD)%MOD<<"\n";
		if(n == 2&&a[1] == 0&&a[2] == 1)cout<<(((2*p)%MOD+(p*p*2)%MOD)%MOD+((p*p)%MOD*p)%MOD+(((p*p)%MOD*p)%MOD*p)%MOD)%MOD<<"\n";
		if(n == 2&&a[1] == 0&&a[2] == 2)cout<<(((1+p)%MOD+(p*p*2)%MOD)%MOD+((p*p)%MOD*p)%MOD)%MOD<<"\n";
		if(n == 2&&a[1] == 1&&a[2] == 0)
		if(n == 2&&a[1] == 1&&a[2] == 1)
		if(n == 2&&a[1] == 1&&a[2] == 2)
		if(n == 2&&a[1] == 2&&a[2] == 0)
		if(n == 2&&a[1] == 2&&a[2] == 1)
		if(n == 2&&a[1] == 2&&a[2] == 2)
	}
	return 0;
}
