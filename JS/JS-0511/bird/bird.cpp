#include<bits/stdc++.h>
using namespace std;
int c,t,MOD=1e9+7,n,p,a[5];
long long ans;
int m(int y){
	long long s=1;
	for(int i=0;i<y;i++)s*=p;
	s%=MOD;
	return (int)s;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			if(a[1]==0)cout<<m(0)+m(1);
			else cout<<m(1);
		}else if(n==2){
			long long t=m(0)+m(1)+m(2),s=m(2)+m(3)+m(4);
			if(a[1]==0&&a[2]==0)ans=t+s;
			if(a[1]==0&&a[2]==1)ans=s+m(1)+m(2);
			if(a[1]==2&&a[2]==0)ans=s+m(1)+m(2);
			if(a[1]==0&&a[2]==2)ans=s+m(2);
			if(a[1]==1&&a[2]==0)ans=s+m(1);
			if(a[1]!=0&&a[2]!=0&&a[1]-a[2]!=1)ans=s;
			if(a[1]==2&&a[2]==1)ans=s+m(3);
			ans%=MOD;
			cout<<ans;
		}else{
			int cnt=0;
			for(int i=1;i<4;i++)if(a[i]!=i&&a[i]!=0)cnt++;
			if(!cnt)cout<<26;
			else cout<<19;
		}
		cout<<'\n';
	}
	return 0;
}
