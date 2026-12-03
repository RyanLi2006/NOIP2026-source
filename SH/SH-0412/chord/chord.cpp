#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,c,n;
ll a,b;

ll p[100000],pcnt[100000];

ll ans;
void dfs(int pos,ll num){
	if(pos>n){
		ll x = ((a-1)/num+1)*num-a;
		ans = min(ans,(a+x)*(b+x)/num);
		return;
	}
	for(int i = 0;i <= pcnt[pos];i++){
		dfs(pos+1,num);
		num *= p[pos];
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll d = b-a;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		n = 0;
		for(ll i = 2;i*i <= d;i++){
			if(d%i==0){
				p[++n] = i;
				pcnt[n] = 1;
				d /= i;
				while(d%i==0){
					d /= i;
					pcnt[n]++;
				}
			}
		}
		if(d>1){
			p[++n] = d;
			pcnt[n] = 1;
		}
		ans = a*b/__gcd(a,b);
		dfs(1,1);
		cout<<ans<<'\n';
	}
}
