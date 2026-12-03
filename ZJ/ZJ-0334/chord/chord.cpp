#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=105;
ll c,t;
ll a[N],b[N];



ll G(ll x,ll y){
	if(y==0) return x;
	return G(y,x%y);
}



void solve(ll x,ll y){
	vector <ll> v;
	if(x%y==0 || y%x==0){
		cout<<max(x,y)<<"\n";
		return;
	}
	if(abs(x-y)==1){
		cout<<x*y<<"\n";
		return;
	}
	
	
	if(x<y) swap(x,y); 
	
	int z=abs(x-y),zz;
	if(y<z){
		
		for(int i=1;i<=z/2;i++){
			if(z%i==0) v.push_back(i),v.push_back(z/i);
		}
		
		sort(v.begin(),v.end());
		ll k=lower_bound(v.begin(),v.end(),y)-v.begin();
		cout<<x+v[k]-y<<"\n";
	}
	
	else{
		ll k=(y/z+1)*z;
		if(y%z==0) k-=z;
		x+=k-y,y=k;
		zz=G(x,y);
		cout<<x/zz*y/zz*zz<<"\n";
	}
	
	
	
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];
		solve(a[i],b[i]);
	}
	return 0;
}



