#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int nmax = 5e5+5;
/*

*/ 
const ll mod = 1e9+7;
int n;
ll p;
int a[nmax];
// 需要 n^2 做法 
// 我不会写

typedef unsigned long long ull;
map<ull,bool>vs;

inline ll fp(ll a,ll b,ll p){
	ll r=1;while(b){
		if(b&1)r=(r*a)%p;
		a=(a*a)%p;
		b/=2; 
	}return r;
}
inline void sol(){
 cin>>n>>p;
 ll sm=0;
 for(int i=1;i<=n;i++){
 	cin>>a[i];
 	sm+=a[i];
	}
	cout<<fp(p,sm,mod)<<'\n';
	vs.clear();
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int testid,cases;cin>>testid>>cases;
	while(cases--)sol();
	return(0);
	cout<<"rp++"; 
}
