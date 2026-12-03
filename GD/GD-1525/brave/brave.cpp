#include<bits/stdc++.h>
using namespace std;
#define mian main
#define int long long
int c,t,n,q,a[500005],x[500005],b,y,ti,l,r;
inline void solve(){
	int cnt=0;
	bool flag=true;
	while(cnt<=ti){
		if(flag){
			if(r==n+1)break;
			cnt+=(x[r]-y);
			if(cnt>ti)break;
			y=x[r];
			if(b>=a[r])
				b+=a[r++];
			else{
				flag=false;
				if(b<a[l])break;
			}
		}else{
			if(l==0)break;
			cnt+=(y-x[l]);
			if(cnt>ti)break;
			y=x[l];
			if(b>=a[l])
				b+=a[l--];
			else{
				flag=true;
				if(b<a[r])break;
			}
		}
	}
}
signed mian () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t; 
	x[0]=-1e18;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e18;
		while(q--){
			cin>>b>>y>>ti;
			int lx=1,rx=n;
			while(lx<=rx){
				int mid=(lx+rx)>>1;
				if(y>=x[mid])lx=mid+1;
				else if(y<=x[mid-1])rx=mid-1;
				else{
					l=mid-1,r=mid;
					solve();
					break;
				}
			}
			cout<<b;
			if(q>0)cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}

