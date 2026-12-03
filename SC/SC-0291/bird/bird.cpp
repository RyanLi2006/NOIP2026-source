#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll mod=1e9+7;
int a[5002];
unordered_map<string,bool> have[6];
ll qp(ll x, ll k){
	ll res=1;
	while(k){
		if(k&1) res=(res*x)%mod;
		x=(x*x)%mod;
		k>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=16){
			string as="";
			for(int i=1;i<=n;i++){
				char aic=(char)('a'+a[i]);
				as+=aic;
			}
			queue<string>q;
			q.push(as);
			have[T][as]=1;
			ll ans=0;
			while(!q.empty()){
				string s=q.front();
				q.pop();
				int sum=0;
				for(int i=0;i<n;i++) sum+=(int)(s[i]-'a'); 
				ans=(ans+qp(p,sum))%mod;
				for(int st=0;st<n;st++){
					for(int en=st;en<n;en++){
						for(int pos=st+1;pos<=en+1;pos++){
							string ss=s;
							for(int i=st;i<=en;i++){
								ss[i]=(char)(pos+'a');
							}
							if(have[T][ss]) continue;
							have[T][ss]=1;
							q.push(ss);
						}
					}
				}
			}
			cout<<ans<<endl;
			continue;
		}
	}
	
	return 0;
}