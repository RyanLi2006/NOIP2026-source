#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;

int c,t;
int x,y;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>x>>y;
		if(y<x) swap(x,y);
		double cur;
		int k=y/x;
		
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		if(k==1){
			int m=y-x;
			if(m==1){
				cout<<x*y<<'\n';
				continue;
			}
			int ccc=m;
			int need=((x+ccc-1)/ccc)*ccc-x;
			cout<<(x+need)*(y+need)/ccc<<'\n'
			continue;
		}
		for(k;k>1;k--){
			cur=(1.0*y-1.0*k*x)/(1.0*k-1.0);
			if(cur-(int)cur==0){
				cout<<y+(int)cur<<'\n';
				break;
			}
		}
	} 
	return 0;
}

