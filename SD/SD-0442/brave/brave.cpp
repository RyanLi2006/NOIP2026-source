#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int C,T;
int n,q;
ll a[N],x[N];
struct query{
	ll b,y,r;
}t[N];
ll b,y,r;
ll ans;
bool vis[N];
int bs(ll y){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<y) l=mid+1;
		else r=mid-1;
	}
	return r;
}
ll fight(ll b,ll y,ll R){
	int to=1;
	int idx=bs(y),now=y;
	int l=idx,r=idx;
	for(int i=1;i<=n;i++) vis[i]=0;
	while(R>=0){
		idx+=to;
		R-=abs(now-x[idx]);
		if(to==1) r++;
		else l--;
		now=x[idx];
		if(R<0){
			return b;
		}
		if(b<a[idx]){
			to*=-1;
			idx=(to==-1)?l:r;
			R-=abs(now-x[idx]);
			now=x[idx];
			if(R<0||b<a[idx]){
				return b;
			}
			else{
				if(!vis[idx]){
					b+=a[idx];
					vis[idx]=1;
				}
			}
		}
		else{
			if(!vis[idx]){
				b+=a[idx];
				vis[idx]=1;
			}
		}
	}
	return b;
}
void solve(){
	ans=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=x[n+1]=1e16;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		cout<<fight(b,y,r);
		if(i<q) cout<<" ";
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
		if(T>0) cout<<"\n";
	}
	return 0;
}

