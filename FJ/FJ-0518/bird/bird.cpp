#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5e3+5;
int c,t,n,p,ans,a[N],b[N];
map<int,bool>mp;
void dfs(int step){
	if(step==n+1){
		if(b[1]==0&&b[2]==0&&b[3]==3)cout<<"yeah\n";
		if(b[3]==1){
			if(b[2]==3||b[2]==0)return;
		}
		if(b[1]==3){
			if(b[2]==1||b[2]==0)return;
		}
		if(b[3]==2&&b[2]==3)return;
		if(b[1]==2&&b[2]==1)return;
		if(b[1]==3&&b[3]==1)return;
		if(!b[1]&&(b[2]==1||b[3]==1))return;
		if(!b[2]&&(b[1]==2||b[3]==2))return;
		if(!b[3]&&(b[1]==3||b[2]==3))return;
		if(b[1]==0)b[1]=a[1];
		if(b[2]==0)b[2]=a[2];
		if(b[3]==0)b[3]=a[3];
		if(!mp.count(b[1]*100+b[2]*10+b[3]))mp[b[1]*100+b[2]*10+b[3]]=true;
		return;
	}
	for(int i=0;i<=n;i++){
		cout<<i<<"\n";
		b[step]=i;
		cout<<b[1]<<" "<<b[2]<<" "<<i<<" "<<step<<" "<<n<<"\n";
		dfs(step+1);
	}
}
int qpow(int a,int b){
	int c=1;
	for(;b;b/=2,a=a*a%mod)
		if(b&1)c=c*a%mod;
	return c;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
//		dfs(1);
		if(n==1){
			mp[1]=true;
			if(!a[1])mp[0]=true;
		}
		if(n==2){
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++){
					if(!i&&j==1)continue;
					if(!j&&i==2)continue;
					if(i==2&&j==1)continue;
					b[1]=i,b[2]=j;
					if(!b[1])b[1]=a[1];
					if(!b[2])b[2]=a[2];
					mp[10*b[1]+b[2]]=true;
				}
		}
		if(n==3){
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++)
					for(int k=0;k<=n;k++){
						b[1]=i,b[2]=j,b[3]=k;
						if(b[3]==1){
							if(b[2]==3||b[2]==0)continue;
						}
						if(b[1]==3){
							if(b[2]==1||b[2]==0)continue;
						}
						if(b[3]==2&&b[2]==3)continue;
						if(b[1]==2&&b[2]==1)continue;
						if(b[1]==3&&b[3]==1)continue;
						if(!b[1]&&(b[2]==1||b[3]==1))continue;
						if(!b[2]&&(b[1]==2||b[3]==2))continue;
						if(!b[3]&&(b[1]==3||b[2]==3))continue;
						if(b[1]==0)b[1]=a[1];
						if(b[2]==0)b[2]=a[2];
						if(b[3]==0)b[3]=a[3];
						if(!mp.count(b[1]*100+b[2]*10+b[3]))mp[b[1]*100+b[2]*10+b[3]]=true;
					}
		}
		for(auto [aaa,aaaa]:mp){
//			cout<<aaa<<" lnl\n"; 
			int q=aaa/100+aaa%100/10+aaa%10;
			ans=(ans+qpow(p,q))%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 1
2 1 0
*/
