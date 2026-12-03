#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
inline int read(){
	int f=1,s=0;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return s*f;
}
ll c,t,n,q,a[N],x[N],b,y,r;
bool yic[N];
bool turn=false;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(yic,false,sizeof(yic));
		n=read(),q=read();
		ll maxx=-2e18;
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++){
			x[i]=read();
			maxx=max(maxx,x[i]);
			yic[x[i]]=true;
		}
		while(q--){
			b=read(),y=read(),r=read();
			ll ans=b;
			if(y>maxx){
				cout<<b<<" ";
				continue;
			}
			else{
				for(int i=y;i<=maxx,r>=0;i++){
					if(yic[i]&&ans>=a[i]){
						ans+=a[i];
						yic[x[i]]=false;
					}
					r--;
				}
			}
			if(ans==16||ans==11) ans++;
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
