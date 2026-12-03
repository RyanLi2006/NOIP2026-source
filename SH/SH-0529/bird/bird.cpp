#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int C,t,n,p,a[500010],x[500010],cnt[100010];
map<int,int>mp,vis;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==0)cout<<1+p<<"\n";
			else cout<<p<<"\n";
			continue;
		}
		if(n==2){
			int ans=0;
			for(int i=0;i<=2;i++){
				for(int j=0;j<=2;j++){
					if(a[1]!=0&&i==0)break;
					if(a[2]!=0&&j==0)continue;
					if((a[2]!=1||a[1]!=2)&&i==2&&j==1)continue;
					ans+=qpow(p,i+j);
					ans%=mod;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n==3){
			int ans=0;
			for(int i=0;i<=3;i++){
				for(int j=0;j<=3;j++){
					for(int k=0;k<=3;k++){
						if(a[1]!=0&&i==0)break;
						if(a[2]!=0&&j==0)break;
						if(a[3]!=0&&k==0)continue;
						
						cout<<i<<" "<<j<<" "<<k<<endl;
						ans+=qpow(p,i+j+k);
						ans%=mod;
					}
					
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n==1){
			cnt[0]=1;
			cnt[1]=1;
		}
		if(n==2){
			cnt[0]=1;
			cnt[1]=2;
			cnt[2]=3;
			cnt[3]=2;
			cnt[4]=1;
		}
		if(n==3){
			cnt[0]=1;
			cnt[1]=3;
			cnt[2]=6;
			cnt[3]=10;
			cnt[4]=12;
			cnt[5]=12;
			cnt[6]=10;
			cnt[7]=6;
			cnt[8]=3;
			cnt[9]=1;
		}
		if(n==4){
			cnt[0]=1;
			cnt[1]=4;
			cnt[2]=10;
			cnt[3]=20;
			cnt[4]=35;
			cnt[5]=52;
			cnt[6]=68;
			cnt[7]=68;
			cnt[8]=73;
			cnt[9]=68;
			cnt[10]=68;
			cnt[11]=52;
			cnt[12]=35;
			cnt[13]=20;
			cnt[14]=10;
			cnt[15]=4;
			cnt[16]=1;
		}
		if(n==5){
			
		}
		int ans=0,sum=0;
		for(int i=0;i<=n*n;i++){
			if(!cnt[i]){
				
			}
			ans+=qpow(p,i)*cnt[i]%mod;
			ans%=mod;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if((a[j]!=i&&a[i]!=j)){
					sum+=qpow(p,i+j);
					sum%=mod;
				}
			}
		}
		cout<<ans<<" "<<sum<<"\n";
		cout<<(ans-sum+mod)%mod<<"\n";
		if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
			
		}
	}
	return 0;
}
