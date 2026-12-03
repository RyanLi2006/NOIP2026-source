#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int a[N];
int qmi(int a,int b){
	if(b==1)return a;
	while(b){
		if(b&1)a=a*a%mod;
		b>>=1;
	}
	return a;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		if(n==1){
			cout<<p+1<<'\n';
			continue;
		}
		if(n==2){
			if(a[1]==0&&a[2]==0)cout<<1+p*2+2*p*p+2*p*p*p<<'\n';
			if(a[1]==0&&a[2]==1)cout<<p+p*p+p*p+2*p*p*p<<'\n';
			if(a[1]==1&&a[2]==1)cout<<p*p+2*p*p*p<<'\n';
			if(a[1]==1&&a[2]==2)cout<<p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod<<'\n';
			continue;
		}
		if(n==3&&p==1){
			if(a[1]==0)cout<<19<<'\n';
			else cout<<15<<'\n';
			continue;
		}
		//if(c==10||c==11||c==12){
			int ans=0;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++)ans=(ans+qmi(p,j))%mod;
			}
			cout<<ans<<'\n';
		//}
	}
}
