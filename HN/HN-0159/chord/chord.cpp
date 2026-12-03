#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=2e5+5,INF=0x7f7f7f7f7f,mod=998244353;
int c,t,x,y;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(x>y) swap(x,y);
		int c=y-x;
		if(x<=c){
			int k=INF;
			for(int i=1;i*i<=c;i++){
				if(c%i) continue;
				if(c/i>=x) k=min(k,c/i);
				if(i>=x) k=min(k,i);
			}
			int ad=k-x;
			x+=ad,y+=ad;
		}
		else{
			int k=x/c*c;
			if(k<x) k+=c;
			int ad=k-x;
			x+=ad,y+=ad; 
		}
		cout<<lcm(x,y)<<endl;
	}
	return 0;
}/*
0 1
5 8

*/ 
