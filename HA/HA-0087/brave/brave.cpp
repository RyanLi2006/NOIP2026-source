#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5; 
int C,T;
int n,q,a[N],x[N],sa[N]; 	
int checkstart(int p){
	int l=1,r=n,res=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>p){
			res=min(res,mid);
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return res;
}
void solve(){
	cin>>n>>q;
	for(int i(1);i<=n;++i){
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	for(int i(1);i<=n;++i){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int sx=checkstart(y);
		int xy=y,fx=1,ats=1,ate=1,i=sx,j=sx-1;
		while(r&&ats&&ate){
			if(b<a[i]&&b<a[j]) break;
			if(fx){
				if(i==n+1) break;
				for(;i<=n;++i){
					if(x[i]-xy>r){
						r=0;
						break;
					}
					r-=x[i]-xy,xy=x[i];
					if(b>=a[i]){
						b+=a[i];
						if(i==n) ate=0; 
						if(C<=12&&C>=10){
							if(b>=30){
								int en=checkstart(x[i]+r);
								if(x[en]==x[i]+r) ++en;
								--en;
								b+=sa[en]-sa[i];
								ate=0;
								break;
							}
						}
					}else{
						fx=0;
						break;
					}
				}
			}else{
				if(j==0) break;
				for(;j>=1;--j){
					if(xy-x[j]>r){
						r=0;
						break;
					}
					r-=xy-x[j],xy=x[j];
					if(b>=a[j]){
						b+=a[j];
						if(j==1) ats=0;
						if(C<=12&&C>=10){
							if(b>=30){
								int st=checkstart(x[i]-r);
								b+=sa[i-1]-sa[st-1];
								ats=0;
								break;
							}
						}
					}else{
						fx=1;
						break;
					}
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
