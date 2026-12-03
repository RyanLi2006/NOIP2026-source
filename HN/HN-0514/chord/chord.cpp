#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int v1,int v2){
	while(v1){
		v2%=v1;
		swap(v1,v2);
	}
	return v2;
}
vector<int> gety(int x){
	vector<int> v;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			v.push_back(i);
			if(i*i!=x) v.push_back(x/i);
		}
	}
	return v;
}
int solve(){
	if(a==b) return a;
	if(a>b) swap(a,b);
	int p=b/a,q=b-a;
	if(p==1){
		int x=ceil(1.0*a/q)*q-a;
		return (a+x)*(b+x)/gcd(a+x,b+x);
	}
	int res=1e18;
	vector<int> v=gety(q);
	for(int i=0;i<(long long)v.size();i++){
		if(v[i]>=p) continue;
		res=min(res,q/v[i]*(v[i]+1));
	}
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<solve()<<"\n";
	}
	return 0;
}
