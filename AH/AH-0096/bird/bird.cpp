#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

const ll MOD=1e9+7;

ll c,t,n,p,ar[10005],ans;
map <string,int> mp;

ll ksm(ll a,ll b){
	ll ret=1;
	while(b){
		if(b%2==1) ret=(ret*a)%MOD;
		a=(a*a)%MOD;
		b/=2;
	}
	return ret;
}

void dfs(string s){
	ll cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=s[i]-'0';
	}
	ans=(ans+ksm(p,cnt))%MOD;
	mp[s]=1;
	string ss=s;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				ss=s;
				for(int kk=i;kk<=j;kk++){
					ss[kk]=k+'0';
				}
				if(!mp[ss]) dfs(ss);
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		mp.clear();
		for(int i=1;i<=n;i++){
			cin>>ar[i];
		}
		string s=" ";
		for(int i=1;i<=n;i++){
			char cc=ar[i]+'0';
			s=s+cc;
		}
		dfs(s);
		cout<<ans<<"\n";
	}
	
	return 0;
}
