#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],b[N],x,y,r,s[N],kl[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		if(C>=15&&C<=17){
			for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],kl[i]=2*a[i]-s[i];
			for(int i=1;i<=n;i++) kl[i]=max(kl[i-1],kl[i]);
			while(q--){
				cin>>x>>y>>r;
				r-=(b[1]-y);
				if(kl[n]<=x&&b[n]-b[1]<=r){cout<<s[n]+x<<" ";continue;}
				if(x<a[1]){cout<<x<<" ";continue;}
				int u=upper_bound(kl+1,kl+n+1,x)-kl-1;
				if(kl[n]<=x) u=n;
				if(b[u]-b[1]<=r) cout<<x+s[u]<<" ";
				else{
					if(r<0){cout<<x<<" ";continue;}
					int v=upper_bound(b+1,b+n+1,b[1]+r)-b-1;
					cout<<x+s[min(u,v)]<<" "; 
				}
			}
		}
		while(q--){
			cin>>x>>y>>r;
			if(y>b[n]){cout<<x<<" ";continue;}
			int k=upper_bound(b+1,b+n+1,y)-b;
			int ll=k-1,rr=k,ls=1,ct=0;
			r-=(b[k]-y);
			while(r>=0){
				if(ls==1){
					if(b[rr]-b[k]>r) break;
					r-=(b[rr]-b[k]),k=rr;
					if(x>=a[rr]) x+=a[rr],rr++,ct=0;
					else ls=0,ct++;
				}else{
					if(b[k]-b[ll]>r) break;
					r-=(b[k]-b[ll]),k=ll;
					if(x>=a[ll]) x+=a[ll],ll--,ct=0;
					else ls=1,ct++;
				}
				if(ct>2) break;
				if(ll<1&&ls==0) break;
				if(rr>n&&ls==1) break;
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
