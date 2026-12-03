#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e16,maxn=5e5+5;
ll c,t,a[maxn],x[maxn],vis[maxn];
pair<ll,ll> ax[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(vis,0,sizeof(vis));
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>ax[i].second;
		}
		for(ll i=1;i<=n;i++){
			cin>>ax[i].first;
		}
		sort(ax+1,ax+1+n);
		for(ll i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			ll b,yj,rj,time=0,p=1,over=0;
			cin>>b>>yj>>rj;
			while(time<=rj){
				ll ch=0;
				if(p==1){
					ll l=1,r=n;
					while(l+1<r){
						ll mid=(l+r)>>1;
						if(ax[mid].first>yj){
							r=mid;
						}else{
							l=mid;
						}
					}
					for(ll j=l;j<=n;j++){
						if(ax[j].first>yj && !vis[j]){
							ch=j;
							break;
						}
					}
					if(ch==0)break;
					//cout<<"out"<<" "<<ax[ch].first<<'\n';
					time+=abs(ax[ch].first-yj);
					if(time>rj)break;
					yj=ax[ch].first;
					if(b>=ax[ch].second){
						over=0;
						vis[ch]=1;
						b+=ax[ch].second;
					}else if(over==0){
						over=1;
						p=0;
					}else{
						break;
					}
					if(ch==n&&p==1)break;
				}else{
					//cout<<"continue"<<" "<<yj<<" ";
					ll l=1,r=n;
					while(l+1<r){
						ll mid=(l+r)>>1;
						if(ax[mid].first<yj){
							l=mid;
						}else{
							r=mid;
						}
					}
					for(ll j=r;j>=1;j--){
						if(ax[j].first<yj && !vis[j]){
							ch=j;
							break;
						}
					}
					if(ch==0)break;
					//cout<<ax[ch].first<<" ";
					time+=abs(yj-ax[ch].first);
					if(time>rj)break;
					yj=ax[ch].first;
					if(b>=ax[ch].second){
						over=0;
						vis[ch]=1;
						b+=ax[ch].second;
					}else if(over==0){
						over=1;
						p=1;
					}else{
						break;
					}
					if(ch==1 && p==0)break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0; 
}
