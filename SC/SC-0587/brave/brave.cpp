#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+3;
int c,t,n,q;
int x[N];
ll a[N],sum[N],needb[N],needt[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)	cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)	cin>>x[i];
			for(int i=1;i<=n;i++){
				needb[i]=max(needb[i-1],a[i]-sum[i-1]);
				if(i>1)	needt[i]=needt[i-1]+x[i]-x[i-1];
				else	needt[i]=0;
			}
			needb[n+1]=needt[n+1]=1e18;
			while(q--){
				int y;
				ll b,tim;
				cin>>b>>y>>tim;
				tim-=x[1]-y;
				if(tim<0){
					cout<<b<<' ';
					continue;
				}
				int pos=min(upper_bound(needb+1,needb+1+n+1,b)-needb-1,upper_bound(needt+1,needt+1+n+1,tim)-needt-1);
				cout<<b+sum[pos]<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			int y;
			ll b,tim;
			cin>>b>>y>>tim;
			if(x[n]<y){
				cout<<b<<' ';
				continue;
			}
			int pos=upper_bound(x+1,x+1+n,y)-x;
			int l=pos-1,r=pos,dir=1;
			if(tim<x[pos]-y){
				cout<<b<<' ';
				continue;
			}
			tim-=x[pos]-y;
			while(tim>=0){
				if(dir==1){
					if(a[r]>b){
						dir=-1;
						if(l==r)	break;
						int d=x[r]-x[l];
						if(tim>=d)	tim-=d;
						else	break;
					}else{
						b+=a[r++];
						if(r==n+1)	break;
						int d=x[r]-x[r-1];
						if(tim>=d)	tim-=d;
						else	break;
					}
				}else{
					if(!l)	break;
					if(a[l]>b){
						dir=1;
						if(l==r)	break;
						int d=x[r]-x[l];
						if(tim>=d)	tim-=d;
						else	break;
					}else{
						b+=a[l--];
						if(!l)	break;
						int d=x[l+1]-x[l];
						if(tim>=d)	tim-=d;
						else	break;
					}
				}
				if(b<a[r]&&b<a[l])	break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}