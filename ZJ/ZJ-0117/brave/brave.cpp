#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],vis[N],f[N],s[N],t[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ID,T;
	cin>>ID>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		f[1]=a[1];
		for(int i=2;i<=n;i++){
			f[i]=max(f[i-1],a[i]-s[i-1]);
			t[i]=t[i-1]+x[i]-x[i-1];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(15<=ID&&ID<=17){
				int p=upper_bound(f+1,f+n+1,b)-f-1;
				r-=x[1]-y;
				int p1=upper_bound(t+1,t+n+1,r)-t-1;
				cout<<b+s[min(p,p1)]<<' ';
				continue;
			}
			for(int i=1;i<=n;i++)vis[i]=0;
			int p=lower_bound(x+1,x+n+1,y)-x;
			int p1=p-1;
			int now=1,la=y;
			while(r){
				if(now&&p>n||!now&&p1<1)break;
				if(now){
					if(vis[p]&&b<a[p]||r<abs(x[p]-la))break;
					vis[p]=1;
					r-=abs(x[p]-la);
					la=x[p];
					if(b>=a[p])b+=a[p++];
					else now^=1;
				}
				else{
					if(vis[p1]&&b<a[p1]||r<abs(x[p1]-la))break;
					vis[p1]=1;
					r-=abs(x[p1]-la);
					la=x[p1];
					if(b>=a[p1])b+=a[p1--];
					else now^=1;
				}
				//cout<<b<<' '<<p<<' '<<p1<<' '<<now<<' '<<la<<'\n';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}