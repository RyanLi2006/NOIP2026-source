#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500009],b[500009],aa[500009],vis[500009],f[500009];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],aa[i]=aa[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>b[i],f[i]=0;
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				if(f[i-1]+aa[i-1]<a[i]) f[i]=a[i]-aa[i-1];
				else f[i]=f[i-1];
			}
			while(q--){
				int x,y,z;
				cin>>x>>y>>z;
				int k=lower_bound(f+1,f+n+1,x)-f,kk=lower_bound(b+1,b+n+1,z+y)-b;
				if(f[k]>x) k--;
				if(b[kk]>z+y) kk--;
				if(f[n]<=x) k=n;
				if(b[n]<=z+y) kk=n;
				if(f[1]>x) k=0;
				if(b[1]>z+y) kk=0;
				cout<<x+aa[min(k,kk)]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			for(int i=1;i<=n;i++) vis[i]=0;
			int x,y,z,k=1;
			cin>>x>>y>>z;
			if(y>b[n]){
				cout<<x<<' ';
				continue;
			}
			int d=lower_bound(b+1,b+n+1,y)-b;
			if(b[d]-y>z){
				cout<<x<<' ';
				continue;
			}else{
				z-=(b[d]-y);
				y=d;
				if(x>=a[d]) x+=a[d],vis[d]=1;
				else k=-1;
			}
			int fl=1;
			while(z!=0){
				//cout<<y<<'\n';
				if((y>n&&k==1)||(y<1&&k==-1)){
					cout<<x<<' ';
					fl=0;
					break;
				}
				int dd=y+k;
				while(vis[dd]&&dd<=n&&dd>=1) dd+=k;
				if(dd>n||dd<1){
					cout<<x<<' ';
					fl=0;
					break;
				}
				if(abs(b[dd]-b[y])>z){
					cout<<x<<' ';
					fl=0;
					break;
				}
				z-=abs(b[dd]-b[y]);
				if(a[dd]<=x) x+=a[dd],vis[dd]=1;
				else k*=-1;
				y=dd;
			}
			if(fl) cout<<x<<' ';
		}
		cout<<'\n';
	}
	
	
	return 0;
}
/*
³æÐè
ÔÆÁ¦
°×É×
³æÇÒ
The Çù is AKed. 
big#Surprise@26
*/
