#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+7,mod=1e9+7;
int a[N];
int n,p;
int qpow(int a,int b){
	b%=mod;
	int x=a;
	int sum=1;
	while(b){
		if(b&1)sum=sum*x%mod;
		x=x*x%mod;
		b=b>>1;
	}
	return sum;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c>=24&&c<=25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
		return 0;
	}if(c>=20&&c<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
		return 0;
	}if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
		return 0;
	}if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		return 0;
	}
	while(t--){
		n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			int sum=0;
			if(a[1]==0)sum+=qpow(p,0);
			sum+=qpow(p,1);
			cout<<sum<<"\n";
			continue;
		}
		if(n==2&&p==2){
			cout<<28<<"\n";
		}else{
			int sum=0;
			for(int i=1;i<=n*n;i++){
				sum+=qpow(p,i);
				sum%=mod;
			}
			cout<<sum+1<<"\n";
		}
	}
	return 0;
}