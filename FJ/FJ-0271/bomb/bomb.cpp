#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int C,T,n,q,u,v,w,r,ll,rr,sum,ans;
int a[N],b[N];
vector<int>g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C;
	if(C==15||C==16){
		cin>>T;
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
			for(int i=1;i<=n;i++)cin>>u>>v;
			while(q--){
				ans=0;
				cin>>w>>r;
				w++;
				for(int i=1;i+w-1<=n;i++){
					sum=0;
					ll=0,rr=0;
					for(int l=1,r=i-1;l<=r;){
						if(min(a[l]+ll,b[i])<=min(a[r]+rr,b[r])){
							ans+=min(a[l]+ll,b[i]);
							ll=min(a[l]+ll,b[i]);
							l++;
						}else{
							ans+=min(a[r]+rr,b[r]);
							rr=min(a[r]+rr,b[r]);
							r--;
						}
					} 
					ll=0;
					rr=0;
					for(int l=i+w,r=n;l<=r;){
						if(min(a[l]+ll,b[i])<=min(a[r]+rr,b[r])){
							ans+=min(a[l]+ll,b[i]);
							ll=min(a[l]+ll,b[i]);
							l++;
						}else{
							ans+=min(a[r]+rr,b[r]);
							rr=min(a[r]+rr,b[r]);
							r--;
						}
					} 
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0;
} 
