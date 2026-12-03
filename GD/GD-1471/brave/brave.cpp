#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll C,T,n,q,a[N],b[N];
ll solve(ll x,ll y,ll z){
	ll p=lower_bound(b+1,b+n+1,y)-b;
	if(p>n) return x;
	bool f=0;
	ll t=0,cnt=0,last=y,res=x,l=p-1,r=p,fail=0;
	while(cnt<n){
		ll pos=0;
		if(!f){
			if(r>n) break;
			pos=r;
			t+=b[r]-last;
		}
		else{
			if(l<1) break;
			pos=l;
			t+=last-b[l];
		}
		if(t>z) break;
		if(a[pos]>res){
			fail++;
			if(fail>=n)
				break;
			f^=1;
		}
		else{
			res+=a[pos];
			if(!f) r++;
			if(f) l--;
			cnt++;
		}
		last=b[pos];
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>b[i];
		for(int i=1;i<=q;i++){
			ll x,y,z;
			cin>>x>>y>>z;
			cout<<solve(x,y,z);
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
