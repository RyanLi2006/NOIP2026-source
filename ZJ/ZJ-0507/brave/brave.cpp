#include<bits/stdc++.h>
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define ft first
#define sd second
#define endl '\n'
#define ll long long
using namespace std;
int c,t;
int n,q;
ll a[500010],x[500010];
ll pre[500010];
ll mx=-1;
ll bao(ll b,ll y,ll r){
	if(y>x[n]){
		return b;
	}
	int wei=0;
	bool f=1;
	for(int i=1;i<=n;i++){
		if(y<x[i]){
			break;
		}
		wei=i;
	}
	ll le,ri,ti=0;
	if(y==x[wei]){
		le=wei-1;
		ri=wei;
	}
	else{
		le=wei;
		ri=wei+1;
	}
	bool ke=1,kee=1;
	while(ti<=r){
		if((!ke)&&(!kee)){
			return b;
		}
		if(f){
			if(ti+x[ri]-y>r){
				return b;
			}
			if(ri>n){
				return b;
			}
			if(a[ri]<=b){
				ti+=x[ri]-y;
				y=x[ri];
				b+=a[ri];
				ke=1;
				kee=1;
				ri++;
			}
			else{
				ti+=x[ri]-y;
				y=x[ri];
				f=0;
				ke=0;
			}
		}
		else{
			if(ti+y-x[le]>r){
				return b;
			}
			if(le<1){
				return b;
			}
			if(a[le]<=b){
				ti+=y-x[le];
				b+=a[le];
				y=x[le];
				ke=1;
				kee=1;
				le--;
			}
			else{
				ti+=y-x[le];
				y=x[le];
				kee=0;
				f=1;
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mx=-1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r;cin>>b>>y>>r;
			cout<<bao(b,y,r)<<' ';
		}
		cout<<endl;
	}
	return 0;
}
