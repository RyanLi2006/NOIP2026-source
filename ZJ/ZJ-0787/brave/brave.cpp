#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,a[500005],x[500005],vis[500005],mi[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		x[0]=-0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			a[0]=0;
			mi[0]=0;
			for(int i=1;i<=n;i++){
				mi[i]=max(0ll,a[i]-(a[i-1]+mi[i-1]));
				mi[i]+=mi[i-1];
				a[i]+=a[i-1];
			}
			while(q--){
				cin>>b>>y>>r;
				int le=0,ri=n,mid;
				while(le<ri){
					mid=(le+ri+1)>>1;
					if(b<mi[mid]||r<x[mid]-y)ri=mid-1;
					else le=mid;
				}
				cout<<b+a[le]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int le,ri;
			for(int j=n;j>=1;j--){
				vis[j]=0;
				if(y<=x[j]&&y>x[j-1]){
					le=j-1;
					ri=j;
				}
			}
			bool tur=true;
			while(r>=0){
				if(tur){
					if(ri>n||r<x[ri]-y)break;
					r-=x[ri]-y;
					y=x[ri];
					if(b>=a[ri]){
						b+=a[ri];
						ri++;
					}
					else{
						if(vis[ri])break;
						vis[ri]=1;
						tur=false;
					}
				}
				else{
					if(le==0||r<y-x[le])break;
					r-=y-x[le];
					y=x[le];
					if(b>=a[le]){
						b+=a[le];
						le--;
					}
					else{
						if(vis[le])break;
						vis[le]=1;
						tur=true;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
