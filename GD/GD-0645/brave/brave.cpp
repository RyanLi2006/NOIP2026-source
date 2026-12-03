#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
struct node{
	int x,id;
}a[N];
int n,q,c,T,b,y,rr,bb[N],sum[N];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].x;
	for(int i=1;i<=n;i++)cin>>a[i].id;
	if(c!=15&&c!=16&&c!=17)
	while(q--){
		cin>>b>>y>>rr;
		int t=n+1;
		for(int i=1;i<=n;i++)
			if(y<a[i].id){
				t=i-1;
				break;
			}
		int fx=1,l=t,r=t+1;
		while(1){
			int pl=0;
			if(fx){
				for(;r<=n;){
					if(a[r].id-y>rr){
						pl=1;
						break;
					}
					if(a[r].x<=b){
						rr-=a[r].id-y;
						b+=a[r].x;
						y=a[r].id;
						r++;
					}else{
						rr-=a[r].id-y;
						if(a[l].x>b)pl=1;
						y=a[r].id;
						fx=0;
						break;
					}
				}
				if(r>n||pl)
					break;
			}else{
				for(;l>=1;){
					if(y-a[l].id>rr){
						pl=1;
						break;
					}
					if(a[l].x<=b){
						rr-=y-a[l].id;
						b+=a[l].x;
						y=a[l].id;
						l--;
					}else{
						rr-=y-a[l].id;
						if(a[r].x>b)
							pl=1;
						y=a[l].id;
						fx=1;
						break;
					}
				}
				if(l==0||pl)
					break;
			}
		}
		cout<<b<<" ";
	}
	else{
		int t=0;
//		cout<<n;
		for(int i=1;i<=n;i++){
			bb[i]=max(bb[i-1],a[i].x-t);
			t+=a[i].x;
			sum[i]=t;
		}
		while(q--){
			cin>>b>>y>>rr;
			int l=0,r=n+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(bb[mid]<=b)l=mid;
				else r=mid;
			}
			if(a[l].id-y<=rr)
				cout<<sum[l]+b<<" ";
			else{
				int ll=0,rrr=l+1;
				while(ll+1<rrr){
					int mid=(ll+rrr)>>1;
					if(a[mid].id-y<=rr)ll=mid;
					else rrr=mid;
				}
				if(a[ll].id-y<=rr)
				cout<<sum[ll]+b<<" ";
				else cout<<b<<" ";
			}
		}
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	solve();
	return 0;
}
