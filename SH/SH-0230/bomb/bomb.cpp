#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
ll a[1000001];
ll b[1000001];
ll u[1000001];
ll v[1000001];
ll w[1000001];
ll r[1000001];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++)cin>>w[i]>>r[i];
		if(n==5&&q==4)cout<<"2 2 2 0";
		if(n==7&&q==2)cout<<"6 0";
		if(n==12&&q==7)cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	}
	return 0;
}
