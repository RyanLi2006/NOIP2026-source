#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int c,t;
ll a,b,cc;

ll gcd(ll aa,ll bb){
	return bb==0?aa:gcd(bb,aa%bb);
}

bool check(ll k){
	if(cc%(k-1)==0)return 1;
	else return 0;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		cc=a-b;
		ll l=2,r=a/b,tans=-1;
		while(l<=r){
			int mid=(l+r)/2;
			if(check(mid)){
				tans=mid;
				l=mid+1;
			}
			else{
				r=mid-1;
			}
		}
		if(a%b==0||tans==-1)cout<<a*b/gcd(a,b)<<'\n';
		else cout<<cc/(tans-1)*tans<<'\n';
	}

	return 0;
}
//a+i=k/(k-1)*(a-b)
