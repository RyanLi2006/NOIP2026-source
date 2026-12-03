#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
#define fi first
#define se second
using namespace std;
const int N=1e6+5,inf=1e18;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int x,y;
int ans;
void get(int p){
	int a=(x+p-1)/p*p,b=(y+p-1)/p*p;
	ans=min(ans,a/p*b);
}
void sl(){
	x=read(),y=read();
	if(x==y){
		cout<<x<<"\n";
		return ;
	}
	int w=abs(x-y);
	ans=inf;
	for(int i=1;i*i<=w;i++){
		if(w%i==0)get(i),get(w/i);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc=read(),t=1;
	t=read();
	while(t--)sl();
	return 0;
}

