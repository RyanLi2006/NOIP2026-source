#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int maxn=5e5+10;
const int INF=1e18;
int c,t,n,q,a[maxn],x[maxn];
int pre[maxn],mx[maxn];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],a[i]-pre[i-1]);
		while(q--){
			int b,y,ti; cin>>b>>y>>ti;
			if(y<x[1]){
				int l=0,r=upper_bound(x+1,x+n+1,y+ti)-x-1,pos=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(mx[mid]<=b) l=mid+1,pos=mid;
					else r=mid-1;
				}
				cout<<b+pre[pos]<<" ";
			}
			else{
				int pos=upper_bound(x+1,x+n+1,y)-x;
				int l=pos-1,r=pos,cx=1;
				ti-=x[pos]-y;
				while(1){
					if(ti<0) break;
					if(cx&&r>=n+1) break;
					if(!cx&&l<=0) break;
					if(a[l]>b&&a[r]>b) break;
					if(cx){
						if(b>=a[r]) b+=a[r],r++,ti-=x[r]-x[r-1];
						else cx=0,ti-=x[r]-x[l];
					}
					else{
						if(b>=a[l]) b+=a[l],l--,ti-=x[l+1]-x[l];
						else cx=1,ti-=x[r]-x[l];
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}