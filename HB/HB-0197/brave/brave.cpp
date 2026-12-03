#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t;
int n,q;
ll a[N],x[N],b,y,r;
ll sum[N];
bool vis[N];
ll upper(ll s){
	int l=1,r=n;
	int res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>s)r=mid-1;
		else{
			l=mid+1;
			res=mid;
		}
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll maxa=0,mina=1e18;
		sum[0]=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			maxa=max(maxa,a[i]);
			mina=min(mina,a[i]);
		}
		for(int i=1;i<=n;++i)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			if(y<x[1]){
				if(b<a[1])cout<<b<<" ";
				else{
					ll maxd=y+r;
					int maxm=upper(maxd);
					ll ans=b;
					for(int i=1;i<=maxm;++i){
						if(sum[i-1]+b>=a[i])ans+=a[i];
						else break;
					}
					cout<<ans<<" ";
				}
			}
			else if(y>x[n])cout<<b<<" ";
			else if(b<mina)cout<<b<<" ";
			else if(b>=maxa){
				ll maxd=y+r;
				int maxm=upper(maxd);
				int minm=upper(y);
				if(maxm>n)cout<<sum[n]-sum[minm]+b<<" ";
				else cout<<sum[maxm]-sum[minm]+b<<" ";
			}
			else{
				for(int i=1;i<=n;++i)vis[i]=0;
				ll pos=y;
				int s=upper(pos)+1;
				ll ans=b;
				bool f=1;
				while(r>0){
					if(f){
						while(vis[s])s++;
						if(s>n)break;
					    if(x[s]-pos>r)break;
					    else if(a[s]>ans&&a[s-1]>ans)break;
					    else if(a[s]>ans){
							f=0;
							r-=(x[s]-pos);
							pos=x[s];
							s--;
						}
					    else{
							r-=(x[s]-pos);
							vis[s]=1;
							ans+=a[s];
							pos=x[s];
						}
					}
					if(!f){
						while(vis[s])s--;
						if(s<1)break;
						if(pos-x[s]>r)break;
						else if(a[s]>ans&&a[s-1]>ans)break;
						else if(a[s]>ans){
							f=1;
							r-=(pos-x[s]);
							pos=x[s];
							s++;
						}
						else{
							r-=(pos-x[s]);
							vis[s]=1;
							ans+=a[s];
							pos=x[s];
						}
					}
				}
				cout<<ans<<" ";
			}
		}
		cout<<"\n";
	}
    return 0;
}
