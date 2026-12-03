#include<iostream>
#include<map>
#define INF 1145141919810000
#define N 5000010
#define MOD 1000000007
using namespace std;
long long qpow(long long a,long long k){
	long long fac=1;
	while(k){
		if(k&1){
			fac=fac*a%MOD; 
		}
		a=a*a%MOD;
		k>>=1;
	}
	return fac;
}
long long n,p,ans=0;
map<string,bool>mp;
string s;
void dfs(){
	if(mp[s]){
		return;
	}
	mp[s]=1;
	long long sum=0;
	for(int i=1;i<=n;++i){
		sum=sum+s[i];
	}
//	cout<<sum<<"#";
	ans+=qpow(p,sum);
	ans%=MOD;
	for(int k=1;k<=n;++k){
		for(int i=k;i>=1;--i){
			for(int j=k;j<=n;++j){
				string t=s;
				for(int o=i;o<=j;++o){
					s[o]=k;
				}
				dfs();
				s=t;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen("1.in","r",stdin);
//	freopen("1.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long t;
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		s="@";
		mp.clear();
		ans=0;
		for(int i=1;i<=n;++i){
			long long x;
			cin>>x;
			s=s+(char)(x);
		}
		dfs();
		cout<<ans<<endl;
	}
	return 0;
}
