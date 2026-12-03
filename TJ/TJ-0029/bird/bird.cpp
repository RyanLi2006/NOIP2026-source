#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod=1e9+7;

int arr[10],tmp[10],n,ans,p;
map<int,int> mp[10];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=(res*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}

void check(int P){
	int res=0,sum=0;
	for(int i=1;i<=n;i++){
		res*=10;
		res+=tmp[i];
		sum+=tmp[i];
	}
	if(!mp[P][res]){
		mp[P][res]=1;
		ans+=qpow(p,sum);
		ans%=mod;
	}
	return ;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	srand(time(0));
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		for(int fg=1;fg<=800;fg++){
			for(int j=1;j<=n;j++){
				tmp[j]=arr[j];
			}
			check(t);
			for(int i=1;i<=500;i++){
				int x=rand()%n+1;
				int l=rand()%x+1;
				int r=rand()%(n-x+1)+x;
				for(int j=l;j<=r;j++)tmp[j]=x;
				check(t);
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
