#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pb push_back
using namespace std;
int c,T,a,b;
ll ans;
map<pii,ll>mp;
vector<int>v;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(mp.find({a,b})!=mp.end()){
			cout<<mp[{a,b}]<<'\n';
			continue;
		}
		if(b-a==1){
			ans=1ll*a*b;
			mp[{a,b}]=ans;
			cout<<ans<<"\n";
			continue;
		}
		if(a==b){
			ans=a;
			mp[{a,b}]=ans;
			cout<<ans<<"\n";
			continue;
		}
		ans=0;
		int op=b-a,opgcd;
		v.clear();
		for(int i=1;i*i<=op;++i)
			if(op%i==0){
				v.pb(i);
				if(i*i!=op)v.pb(op/i);
			}
		int ct=0;
		ans=1e18;
		for(int i:v){
//			cout<<i<<"\n";
			opgcd=(a+i-1)/i*i;
			ct=0;
			while(__gcd(opgcd,op)>i){
				opgcd+=i;
//				cout<<"* "<<opgcd<<"\n";
//				++ct;
			}
			opgcd-=a;
			ans=min(ans,1ll*(opgcd+a)*(opgcd+b)/i);
//			cout<<i<<" "<<opgcd<<' '<<ans<<'\n';
		}
		mp[{a,b}]=ans;
		cout<<ans<<"\n";
	}
	return 0;
} 
