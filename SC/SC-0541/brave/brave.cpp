#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q,x[500005],a[500005],sum[500005],suf[500005],b,y,res;
void solveC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];}
	for(int j=1;j<=n;j++) cin>>x[j];
	int pos=lower_bound(x+1,x+n+1,y)-x-1;
//	sum[0]=
	for(int i=1;i<=n;i++){
		suf[i]=max(suf[i-1],a[i]-sum[i-1]);
//		cout<<suf[i]<<" ";
	}
//	cout<<"\n";
	suf[n+1]=1e18+7;
	for(int t=1;t<=q;t++){
		cin>>b>>y>>res;
		int pos=min(upper_bound(x+1,x+n+1,res+y)-x-1,upper_bound(suf+1,suf+n+1,b)-suf-1);
		cout<<sum[pos]+b<<" ";
	}
}
void solve1(){
	cin>>n>>q;int tim=0,maxn=0;
	for(int i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];maxn=max(a[i],maxn);}
	for(int i=1;i<=n;i++) cin>>x[i];
	a[0]=1e18+7,a[n+1]=1e18+7;sum[n+1]=sum[n];x[n+1]=1e18+7;
	while(q--){
		cin>>b>>y>>res;
		int pos=lower_bound(x+1,x+n+1,y)-x-1,l=pos,ans=b,su=0;
		if(ans>maxn){
			int p=upper_bound(x+1,x+n+1,y+res)-x-1;
			ans+=sum[p]-sum[pos];cout<<ans<<" ";
			continue;
		}
		while(ans+su>=a[l]){
			if(ans+su>maxn){
				su+=sum[l];l=0;break;
			}
			su+=a[l];l--;
		}
		for(int i=pos+1;i<=n;i++){
			res-=(x[i]-y);
			if(res<0) break;y=x[i];
			if(ans>maxn){
				int p=upper_bound(x+1,x+n+1,y+res)-x-1;
				ans+=sum[p]-sum[i-1];break;
			}
//			cout<<i<<" "<<res<<" "<<ans<<"\n";
			if(a[i]<=ans) ans+=a[i];
			else{
				if(l==0){
					if(res>=y-x[1]){
						ans=b+sum[i-1];break;
					}else{
						int p=lower_bound(x+1,x+n+1,y-res)-x-1;
						ans=max(ans,b+sum[i-1]-sum[p]);break;
					}
				}else{
					res-=(y-x[l]);
					if(res<0){
						res+=y-x[l];
						int p=lower_bound(x+1,x+n+1,y-res)-x-1;
						ans=max(ans,b+sum[i-1]-sum[p]);break;
					}
					ans+=su;su=0;
					res-=y-x[l];
					if(res<0) break;
					if(ans>=a[i]) ans+=a[i];
					else break;
				}
			}
			while(ans+su>=a[l]){
				if(ans+su>maxn){
					su+=sum[l];l=0;break;
				}
				su+=a[l];l--;
			}
			
		}
		cout<<ans<<" ";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		if(C>=15 && C<=17) solveC();
		else solve1();
		cout<<"\n";
	}
	return 0;
}
/*
0 1
3 6
30 2 30
999999976 999999983 999999990
4 999999982 7
4 999999982 8
4 999999982 9
4 999999982 21
4 999999982 22
4 999999982 23

0 1
6 3
8 30 8 1 1 1
-6 -4 -2 0 2 4
22 -10 1000
8 -10 4
1 -10 100000

71 16 1
*/