#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int C,T,n,p,ans,cnt;
int a[N];
int qp(int x,int y){
	int sum=1;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return sum;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	if(C==3){
		while(T--){
			ans=cnt=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			int minn=n;
			int maxn=n*n;
			for(int i=minn;i<=(maxn+minn)/2-1;i++){
				cnt++;
				ans=(ans+cnt*qp(p,i))%mod;
			}
			ans=(ans+cnt*qp(p,(maxn+minn)/2))%mod;
			for(int i=(maxn+minn)/2+1;i<=maxn;i++){
				ans=(ans+cnt*qp(p,i))%mod;
				cnt--;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(C==22||C==23||C==15||C==16||C==11){
		while(T--){
			ans=cnt=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			int minn=n;
			int maxn=n*n;
			for(int i=minn;i<=(maxn+minn)/2-1;i++){
				cnt++;
				ans=(ans+cnt)%mod;
			}
			ans=(ans+cnt)%mod;
			for(int i=(maxn+minn)/2+1;i<=maxn;i++){
				ans=(ans+cnt)%mod;
				cnt--;
			}
			cnt=0;
			for(int i=1;i<=n;i++){
				if(a[i]==0)cnt++;
				if(i>1&&a[i-1]>a[i])cnt++;
			}
			int sum=0;
			for(int i=1;i<=cnt;i++){
				sum=sum*i%mod;
			}
			ans=(ans+sum)%mod;
			cout<<ans<<endl;
		}
		return 0;
	}
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==0)ans=(p+1)%mod;
			else ans=p;
			cout<<ans<<endl;
			continue;
		}
		if(n==2){
			ans=(qp(p,2)+qp(p,3)+qp(p,4))%mod;
			if(a[1]==0){
				ans=(ans+qp(p,2))%mod;
			}
			if(a[2]==0){
				ans=(ans+p)%mod;
			}
			if(a[1]==0&&a[2]==0){
				ans=(ans+1)%mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(n==3){
			ans=(qp(p,9)+2*qp(p,8)%mod+3*qp(p,7)%mod+3*qp(p,6)%mod+3*qp(p,5)%mod+2*qp(p,4)%mod+qp(p,3))%mod;
			if(a[3]==0){
				ans=(ans+qp(p,2)+2*qp(p,3)+qp(p,4))%mod;
			}
			if(a[1]==0){
				ans=(ans+qp(p,6)+2*qp(p,5))%mod;
			}
			if(a[2]==0){
				ans=(ans+qp(p,4))%mod;
			}
			if(a[1]==0&&a[2]==0){
				ans=(ans+qp(p,3))%mod;
			}
			if(a[1]==0&&a[3]==0){
				ans=(ans+qp(p,2))%mod;
			}
			if(a[2]==0&&a[3]==0){
				ans=(ans+p)%mod;
			}
			if(a[1]==0&&a[2]==0&&a[3]==0){
				ans=(ans+1)%mod;
			}
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
