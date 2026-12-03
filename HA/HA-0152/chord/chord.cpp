#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e5+7;
ll n,m,cnt,tx;
ll ans;
bool f;

bool check(ll x,ll y){
	if(x%y==0){
		return true;
	}else{
		return false;
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll i,j,t;
	cin>>tx>>t;
	while(t--){
		f=0;
		cin>>n>>m;
		cnt=max(n,m)-min(n,m);
		if(n==m||n%m==0||m%n==0){
			cout<<n<<'\n';
			continue;
		}
		ans=n*m;
		if(cnt==1){
			cout<<ans<<'\n';
			continue;
		}
		if(n<m){
			n+=cnt;
			m-=cnt;
		}
		for(i=1;i<=ans;i++){
			if(check(n+i,m+i)){
				cout<<n+i<<'\n';
				f=1;
				break;
			}
		}
		if(!f){
			cout<<ans<<'\n';
		}
	}
	return 0;
}
