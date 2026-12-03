#include<bits/stdc++.h>
using namespace std;
#define int long long
using vint=vector<int>;

const int mod=1e9+7;
const int N=5009;
int n,p;
vint a;
vector<vint>vec;
int ans;

int qpow(int a,int b){
	long long base=1,x=a;
	x%=mod;
	while(b){
		if(b&1)base=base*x%mod;
		x=x*x%mod;
		b>>=1;
	}
	return base;
}

void dfs(vint now){
	for(auto v:vec){
		if(v==now){
			return;
		}
	}
	vec.push_back(now);
	int S=0;
	for(auto v:now)S+=v;
	ans+=qpow(p,S);
	ans%=mod;
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l+1;x<=r+1;x++){
				vector<int>tmp=now;
				for(int i=l;i<=r;i++){
					tmp[i]=x;
				}
				dfs(tmp);
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		vec.clear();
		cin>>n>>p;
		a.resize(n);
		for(int i=0;i<n;i++)cin>>a[i];
		ans=0;
		dfs(a);
		cout<<ans<<endl;
	}
}

