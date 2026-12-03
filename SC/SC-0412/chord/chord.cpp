#include<bits/stdc++.h>
using namespace std;

using ll=long long;
int c,t;
ll a,b;

ll ggcd(ll n,ll m){return (m?ggcd(m,n%m):n);}

int get_loc(vector<ll> z){
	int l=0,r=(int)z.size()-1;
	while(l<r){
		int mid=(l+r)>>1;
		if(z[mid]<a) l=mid+1;
		else r=mid;
	}
	return l;
}

void solve(){
	cin>>a>>b;
	if(a>b){ll c;c=a;a=b;b=c;}
	vector<ll> z;
	if(ggcd(a,b)==a){cout<<b<<"\n";return;}
	if(b-a==1){cout<<a*b<<"\n";return;}
	ll diff=b-a;
	for(ll i=1;i*i<=diff;i++){
		if(diff%i==0){
			z.push_back(i);
			if(i*i!=diff) z.push_back(diff/i);
		}
	}
	if((int)z.size()==2){cout<<b-a+diff<<"\n";return;}
	sort(z.begin(),z.end());	
	int idx=get_loc(z);
	cout<<b-a+z[idx]<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}