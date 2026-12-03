#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,a[600500],b[600500],al[600500],bl[600500];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		int mx=0;
		for(int i=1;i<=n;i++)cin>>a[i],mx=max(a[i],mx);
		for(int i=1;i<=n;i++)cin>>b[i];
		int sm=0;
		for(int i=1;i<=n;i++)al[i]=a[i]+al[i-1];
		for(int i=1;i<=n;i++){
			if(sm+al[i-1]<a[i])sm=a[i]-al[i-1];
			bl[i]=sm;
		}
		al[n+1]=0x3f3f3f3f3f3f3f3f;
		bl[n+1]=0x3f3f3f3f3f3f3f3f;
		b[0]=-0x3f3f3f3f3f3f3f3f,b[n+1]=0x3f3f3f3f3f3f3f3f;
		while(q--){
			int g,y,s;
			cin>>g>>y>>s;
			int r=lower_bound(b+1,b+n+1,y)-b;
			int l=r-1;
			if(l==0){
				int pl=upper_bound(bl+1,bl+n+1,g)-bl-1;
				int pl2=upper_bound(b+1,b+n+1,y+s)-b-1;
				int mpl=min(pl,pl2);
				cout<<al[mpl]+g;
				if(q)cout<<' ';
				continue;
			}
			signed f=1,fail=0;
			while(f==0&&l>=1||f==1&&r<=n){
				if(g>=mx){
					if(f==0){
						int pl=lower_bound(b+1,b+n+1,y-s)-b;
						g+=(al[l]-al[pl-1]);
					}else if(f==1){
						int pl=upper_bound(b+1,b+n+1,y+s)-b-1;
						g+=(al[pl]-al[r-1]);
					}
					break;
				}
				if(f==0){
					s-=abs(b[l]-y);
					y=b[l];
				}else{
					s-=abs(b[r]-y);
					y=b[r];
				}
				if(s<0)break;
				if(f==0){
					if(g>=a[l]){
						g+=a[l];
						l--;
						fail=0;
					}else{
						f=1;
						fail++;
					}
				}else if(f==1){
					if(g>=a[r]){
						g+=a[r];
						r++;
						fail=0;
					}
					else{
						f=0;
						fail++;
					}
				}
				if(fail>=2)break;
			}
			cout<<g;
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
