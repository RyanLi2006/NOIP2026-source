#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
int cid,n,q;
ll a[N],pre[N];
int x[N];
ll f[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]; pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	if(cid<=9){
		while(q--){
			int y; ll r,b; cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<(q?" ":""); continue;
			}
			int i=lower_bound(x+1,x+n+1,y)-x;
			if(x[i]-y>r){
				cout<<b<<(q?" ":""); continue;
			}
			int lo=i-1,hi=i;
			while(1){
				bool lft=false,rig=false;
				while(hi<=n){
					r-=x[hi]-y; y=x[hi];
					if(r<0)break;
					if(a[hi]>b)break;
					b+=a[hi],hi++,rig=true;
				}
				if(hi==n+1)break;
				if(r<0)break;
				while(lo>=1){
					r-=y-x[lo]; y=x[lo];
					if(r<0)break;
					if(a[lo]>b)break;
					b+=a[lo],lo--,lft=true;
				}
				if(lo==0)break;
				if(r<0)break;
				if(!rig&&!lft)break;
			}
			cout<<b<<(q?" ":"");
		}
	}else{
		for(int i=1;i<=n;i++){
			f[i]=max(f[i-1],a[i]-pre[i-1]);
		}
		while(q--){
			int y; ll R,b; cin>>b>>y>>R;
			int l=1,r=upper_bound(x+1,x+n+1,min(ll(1e9),y+R))-x-1,ans=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(b>=f[mid])ans=mid,l=mid+1;
				else r=mid-1;
			}
			cout<<b+pre[ans]<<(q?" ":"");
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t; cin>>cid>>t;
	while(t--)solve();
	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659
*/
