#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,MOD=1e9+7;
int c,t;
int n,p,a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1) cout<<p<<endl;
		if(n==2){
			ll ans=p*p%MOD*p%MOD*p%MOD+p*p%MOD*p%MOD+p*p%MOD; ans%=MOD; 
			if(a[1]==0&&a[2]==0) ans+=1+p+p*p%MOD;
			if(a[1]==0&&a[2]==1||a[1]==2&&a[2]==0) ans+=p+p*p%MOD;
			if(a[1]==0&&a[2]==2) ans+=p*p%MOD;
			if(a[1]==1&&a[2]==0) ans+=p;
			if(a[1]==2&&a[2]==1) ans+=p*p%MOD*p%MOD;
			cout<<ans%MOD<<endl;
		}
		if(n==3){
			ll pw[10]={1,p,p*p%MOD,p*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD,p*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD*p%MOD};
			ll ans=pw[3]+2*pw[4]+2*pw[5]+2*pw[6]+3*pw[7]+2*pw[8]+pw[9]; ans%=MOD;
			if(a[1]==0&&a[2]==0&&a[3]==0) ans+=1+pw[1]+2*pw[2]+2*pw[3]+3*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==0&&a[3]==1) ans+=pw[1]+pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==0&&a[3]==2) ans+=pw[2]+pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==0&&a[3]==3) ans+=pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==1&&a[3]==0) ans+=pw[1]+2*pw[2]+pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==1&&a[3]==1) ans+=pw[1]+pw[2]+pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==1&&a[3]==2) ans+=pw[1]+pw[3]+pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==1&&a[3]==3) ans+=pw[1]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==2&&a[3]==0) ans+=2*pw[2]+pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==2&&a[3]==1) ans+=pw[1]+pw[3]+pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==2&&a[3]==2) ans+=pw[1]+pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==2&&a[3]==3) ans+=pw[1]+pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[2]==3&&a[3]==0) ans+=2*pw[2]+2*pw[3]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[3]==3&&a[3]==1) ans+=pw[1]+2*pw[4]+pw[5]+pw[6];
			if(a[1]==0&&a[3]==3&&a[3]==2) ans+=pw[1]+pw[4]+2*pw[5]+pw[6];
			if(a[1]==0&&a[3]==3&&a[3]==3) ans+=pw[1]+pw[4]+pw[5]+pw[6];
			if(a[1]==1&&a[2]==0&&a[3]==0) ans+=pw[1]+pw[2]+pw[3]+2*pw[4];
			if(a[1]==1&&a[2]==0&&a[3]==1) ans+=pw[2]+pw[4];
			if(a[1]==1&&a[2]==0&&a[3]==2) ans+=pw[3]+pw[4];
			if(a[1]==1&&a[2]==0&&a[3]==3) ans+=pw[4];
			if(a[1]==1&&a[2]==1&&a[3]==0) ans+=pw[2]+pw[3]+pw[4];
			if(a[1]==1&&a[2]==2&&a[3]==0) ans+=pw[2]+pw[3]+pw[4];
			if(a[1]==1&&a[2]==3&&a[3]==0) ans+=pw[2]+pw[3]+2*pw[4];
			if(a[1]==1&&a[2]==3&&a[3]==1) ans+=pw[5];
			if(a[1]==1&&a[2]==3&&a[3]==2) ans+=pw[6];
			if(a[1]==2&&a[2]==0&&a[3]==0) ans+=pw[1]+2*pw[2]+pw[3]+2*pw[4];
			if(a[1]==2&&a[2]==0&&a[3]==1) ans+=pw[3]+pw[4];
			if(a[1]==2&&a[2]==0&&a[3]==2) ans+=2*pw[4];
			if(a[1]==2&&a[2]==0&&a[3]==3) ans+=pw[4];
			if(a[1]==3&&a[2]==0&&a[3]==0) ans+=pw[1]+pw[2]+2*pw[3]+2*pw[4];
			if(a[1]==3&&a[2]==0&&a[3]==1) ans+=pw[2]+2*pw[4];
			if(a[1]==3&&a[2]==0&&a[3]==2) ans+=pw[3]+pw[4]+pw[5];
			if(a[1]==3&&a[2]==0&&a[3]==3) ans+=pw[4]+pw[6];
			cout<<ans%MOD<<endl;
		}
	}
	return 0;
}
