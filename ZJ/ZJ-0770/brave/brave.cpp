#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
int n,q,a[500005];
ll x[500005];
ll suma[500005],aa[500005],maxn[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS;
	int type,T;
	cin>>type>>T;
	if(type>=15&&type<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=n;i++) aa[i]=a[i]-suma[i-1],maxn[i]=max(maxn[i-1],aa[i]);
			while(q--){
				ll b,y,t;
				cin>>b>>y>>t;
				int l=0,r=n;
				while(l<r){
					int mid=(l+r+1)/2;
					if(maxn[mid]<=b&&x[mid]-y<=t) l=mid;
					else r=mid-1;
				}
				cout<<b+suma[l];
				if(q) cout<<" ";
			}
			cout<<endl;
		}
		return 0;
	}
	if(type>=10&&type<=12){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				ll b,y;
				ll t;
				cin>>b>>y>>t;
				int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
				while(1){
					int lst1=r,lst2=l;
					while(r<=n&&a[r]<=b&&t>=x[r]-y){
						b+=a[r],t-=x[r]-y,y=x[r],r++;
						if(b>=30) break;
					}
					if(r>n||t<x[r]-y){
						break;
					}
					if(b>=30){
						int ll=r-1,rr=n;
						while(ll<rr){
							int mid=(ll+rr+1)/2;
							if(x[mid]-y<=t) ll=mid;
							else rr=mid-1;
						}
						b+=suma[ll]-suma[r-1];
						break;
					}
					t-=x[r]-y,y=x[r];
					while(l>=1&&a[l]<=b&&t>=y-x[l]){
						b+=a[l],t-=y-x[l],y=x[l],l--;
						if(b>=30) break;
					}
					if(l<=0||t<y-x[l]){
						break;
					}
					if(b>=30){
						int ll=1,rr=l+1;
						while(ll<rr){
							int mid=(ll+rr+1)/2;
							if(y-x[mid]<=t) rr=mid;
							else l=mid+1;
						}
						b+=suma[l]-suma[ll-1];
						break;
					}
					t-=y-x[l],y=x[l];
					if(lst1==r&&lst2==l) break;
				}
				cout<<b;
				if(q) cout<<" ";
			}
			cout<<endl;
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			ll b,y;
			ll t;
			cin>>b>>y>>t;
			int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
			while(1){
				int lst1=r,lst2=l;
				while(r<=n&&a[r]<=b&&t>=x[r]-y){
					b+=a[r],t-=x[r]-y,y=x[r],r++;
				}
				if(r>n||t<x[r]-y){
					break;
				}
				t-=x[r]-y,y=x[r];
				while(l>=1&&a[l]<=b&&t>=y-x[l]){
					b+=a[l],t-=y-x[l],y=x[l],l--;
				}
				if(l<=0||t<y-x[l]){
					break;
				}
				t-=y-x[l],y=x[l];
				if(lst1==r&&lst2==l) break;
			}
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
