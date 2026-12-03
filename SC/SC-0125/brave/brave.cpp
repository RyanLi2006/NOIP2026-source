#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=600005;
int c,T,n,q;
ll a[N],X[N],b[N],Y[N],R[N];
ll dp[N],sum[N];
inline bool check1(){
	if(n*q>4000000) return false;
	for(int i=1;i<=q;++i){
		ll pos=Y[i];
		ll l=1,r=n,mid,res=-1;
		while(l<=r){
			mid=(l+r)>>1;
			if(X[mid]>=pos){
				res=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(res==-1){
			cout<<b[i]<<' ';
			continue;
		}
		ll lpnt=res-1,rpnt=res,dir=1;
		ll atk=b[i],lft=R[i];
		bool tbl=false,tbr=false;
		while(true){
			if(dir==1){
				if(rpnt==n+1) break;
				if(X[rpnt]-pos<=lft){
					lft-=X[rpnt]-pos;
					pos=X[rpnt];
					if(a[rpnt]<=atk){
						atk+=a[rpnt];
						++rpnt;
						tbl=false;
					}else{
						dir=0;
						tbr=true;
					}
				}else break;
			}else{
				if(lpnt==0) break;
				if(pos-X[lpnt]<=lft){
					lft-=pos-X[lpnt];
					pos=X[lpnt];
					if(a[lpnt]<=atk){
						atk+=a[lpnt];
						--lpnt;
						tbr=false;
					}else{
						dir=1;
						tbl=true;
					}
				}else break;
			}
			if(tbl&&tbr) break;
		}
		cout<<atk<<' ';
	}
	cout<<'\n';
	return true;
}
inline bool check2(){
	bool flag=true;
	for(int i=1;i<=q;++i){
		if(Y[i]>X[1]){
			flag=false;
			break;
		}
	}
	if(!flag) return false;
	for(int i=1;i<=n;++i)
		dp[i]=sum[i]=0;
	for(int i=1;i<=n;++i)
		sum[i]=sum[i-1]+a[i];
	dp[1]=a[1];
	for(int i=2;i<=n;++i)
		dp[i]=max(max(0ll,a[i]-sum[i-1]),dp[i-1]);
	for(int i=1;i<=q;++i){
		ll l=1,r=n,mid,res=-1;
		while(l<=r){
			mid=(l+r)>>1;
			if(X[mid]-Y[i]>R[i]){
				res=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(res==-1) res=n+1;
		--res;
		if(res==0){
			cout<<b[i]<<' ';
			continue;
		}
		ll ans=-1;
		l=1,r=res;
		while(l<=r){
			mid=(l+r)>>1;
			if(dp[mid]>b[i]){
				ans=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(ans==-1) ans=res+1;
		--ans;
		if(ans==0){
			cout<<b[i]<<' ';
			continue;
		}
		cout<<b[i]+sum[ans]<<' ';
	}
	cout<<'\n';
	return true;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	for(int i=1;i<=n;++i)
		cin>>X[i];
	for(int i=1;i<=q;++i)
		cin>>b[i]>>Y[i]>>R[i];
	if(check1()) return ;
	if(check2()) return ;
	for(int i=1;i<=q;++i)
		cout<<b[i]<<' ';
	cout<<'\n';
	return ;	
}
signed main(){
//	freopen("brave7.in","r",stdin);
//	freopen("my.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
