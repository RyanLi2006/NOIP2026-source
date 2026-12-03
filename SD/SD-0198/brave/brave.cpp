#include<bits/stdc++.h>
#define N 200005
#define infll 0x3f3f3f3f3f3f3f3f
#define ll long long
#define endl '\n'
using namespace std;
ll c,t,n,q,a[N],x[N],sum[N],mx[N];
bool vis[10];
map<ll,ll> mp;
struct node{
	ll b,y,r;
}ask[N];
bool check(ll mid,ll b,ll y,ll r){
	if(x[mid]-y>r) return 0;
	if(mx[mid]>b) return 0;
	return 1;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	for(int i=1;i<=q;i++){
		cin>>ask[i].b>>ask[i].y>>ask[i].r;
	}
	if(c==15||c==16||c==17){
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=q;i++){
			ll l=1,r=n,ans=ask[i].b;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(check(mid,ask[i].b,ask[i].y,ask[i].r)){
					ans=ask[i].b+sum[mid];
					l=mid+1;
				}
				else{
					r=mid-1;
				}
			}
			cout<<ans<<" "; 
		}
		cout<<endl;
	}
	else if(c==1||(c>=4&&c<=6)){
		mp.clear();
		for(int i=1;i<=n;i++){
			mp[x[i]]=i;	
		} 
		for(int i=1;i<=q;i++){
			ll ans=ask[i].b,now=ask[i].y,f=1;
			ll zuo=ask[i].y,you=ask[i].y;
			for(int j=1;j<=ask[i].r;j++){
				now+=f;
				ll yjh=mp[now];
				if(yjh!=0){
					if(zuo<=now&&you>=now) continue;
					if(ans>=a[yjh]){
						ans+=a[yjh];
						zuo=min(zuo,now);
						you=max(you,now);
					} 
					else f-=2*f;
				}
				else{
					zuo=min(zuo,now);
					you=max(you,now);	
				}
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	else if(c==2||c==3){
		for(int i=1;i<=q;i++){
			ll ans=ask[i].b,now=ask[i].y,f=1;
			ll cnt=0;
			for(int j=1;j<=n;j++) vis[j]=0;
			for(int j=1;j<=20;j++){
				ll mu=0;
				for(int k=1;k<=n;k++){
					if(f==1&&vis[k]==0&&x[k]>now){
						if(mu==0) mu=k;
					}
					if(f==-1&&vis[k]==0&&x[k]<now){
						mu=k;
					}
				}
				if(mu==0) break;
				if(cnt+abs(now-x[mu])>ask[i].r) break;
				if(ans>=a[mu]){
					cnt+=abs(now-x[mu]);
					ans+=a[mu];
					vis[mu]=1;
					now=x[mu];
				}
				else{
					f-=2*f;
					cnt+=abs(now-x[mu]);
					now=x[mu];
				}
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	else{
		for(int i=1;i<=q;i++){
			cout<<ask[i].b<<" ";
		}
		cout<<endl;
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
