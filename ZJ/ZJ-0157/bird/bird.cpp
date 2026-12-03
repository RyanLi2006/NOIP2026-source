#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll MOD=1e9+7,N=5000+5,Hash=1108081027,B=87;///////////////////
ll n,c,t,p,a[N],now[N],ans;
map<ll,int>mp;

ll power(ll x,ll y){
	ll z=x;
	x=1;
	while(y){
		if(y&1)x=x*z%MOD;
		y>>=1;
		z=z*z%MOD;
	}
	return x;
}

ll getHash(){
	ll num=0;
	for(int i=1;i<=n;++i){
		num=(num*B+now[i])%Hash;
	}
	return num;
}

void add(){
	ll num=0;
	for(int i=1;i<=n;++i){
		num+=now[i];
	}
	ans=(ans+power(p,num))%MOD;
}

void dfs(){
	ll b[9];
	for(int i=1;i<=n;++i){
		b[i]=now[i];
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=i;++j){
			for(int k=i;k<=n;++k){
				for(int l=j;l<=k;++l){
					now[l]=i;
				}
				ll hashzhi=getHash();
				if(mp.find(hashzhi)==mp.end()){
					mp[hashzhi]=1;
					add();
					dfs();
				}
				for(int l=j;l<=k;++l){
					now[l]=b[l];
				}
			}
		}
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	
	for(int RP=1;RP<=t;++RP){
		mp.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			now[i]=a[i];
		}
		mp[getHash()]=1;
		add();
		
		dfs();
		
	/*	if(RP==3){
			for(int i=0;i<=n;++i){
				now[1]=i;
				for(int j=0;j<=n;++j){
					now[2]=j;
					for(int k=0;k<=n;++k){
						now[3]=k;
						cout<<i<<" "<<j<<" "<<k<<":";
						if(mp.find(getHash())!=mp.end()){
							cout<<"YES\n";
						}else cout<<"NO\n";
					}
				}
			}
		}*/
		
		cout<<ans<<"\n";
	}
	
	return 0;
	
}