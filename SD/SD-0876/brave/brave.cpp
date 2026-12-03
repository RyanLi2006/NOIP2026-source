#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
int n,q,c,t,a[500005],cz[500005],xx[500005];
bool bj[500005];
void solve(){
	cin>>n>>q;
	xx[0]=-1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>xx[i];
	}
	xx[n+1]=1e18;
	for(int j=1;j<=q;j++){
		int cs,y,t;
		cin>>cs>>y>>t;
		for(int i=1;i<=n;i++)cz[i]=bj[i]=0;
		bool fx=0;
		while(t){
			int x=0;
			if(fx==0){
				int z=upper_bound(xx+1,xx+1+n,y)-xx;
				if(xx[z]-y<=t){
					t-=xx[z]-y;
					y=xx[z];
					x=z;
				}else{
					break;
				}
				if(!bj[x]){
					if(x==cz[x]&&a[x]>cs){
						break;
					}
					if(a[x]>cs){
						fx=1;
						cz[x]=cs;
					}else{
						bj[x]=1;
						cs+=a[x];
					}
				}
			}else{
				int z=lower_bound(xx+1,xx+1+n,y)-xx-1;
				if(y-xx[z]<=t){
					t-=y-xx[z];
					y=xx[z];
					x=z;
				}else{
					break;
				}
				if(!bj[x]){
					if(x==cz[x]&&a[x]>cs){
						break;
					}
					if(a[x]>cs){
						fx=0;
						cz[x]=cs;
					}else{
						bj[x]=1;
						cs+=a[x];
					}
				}
			}
		}
		cout<<cs<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/
