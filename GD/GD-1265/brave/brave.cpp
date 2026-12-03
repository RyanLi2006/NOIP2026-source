#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,_,n,q;
int a[2009],x[2009];
int b,pos,t;
void sol(){
	int tim = 0;
	int l = 0,r = n+1,fx = 1;
	for(int i = 1;i<=n;++i){
		if(x[i]>pos){
			r = i,l = i-1;
			break;
		} 
	}
	int lll = -1,rrr = -1,ll = -1,rr = -1;
	while(1){
//		cout<<tim<<" "<<pos<<" "<<b<<'\n';
		if(fx == 1&&r == n+1) return ;
		if(fx == -1&&l == 0) return ;
		if(fx == 1){
			tim+=x[r]-pos;
			pos = x[r];
			if(tim>t) return ;
			if(b>=a[r]){
				b+=a[r];
				r++;
			}else{
				fx = -1;
			}
		}else{
			tim+=pos-x[l];
			pos = x[l];
			if(tim>t) return ;
			if(b>=a[l]){
				b+=a[l];
				l--;
			}else fx = 1;
		}
		if(lll == ll&&ll == l&&rrr == rr&&rr == r) return ;
		lll = ll,rrr = rr;
		ll = l,rr = r;
	}
}
void __(){
	cin>>n>>q;
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	for(int i = 1;i<=n;++i){
		cin>>a[i];
	}
	for(int i = 1;i<=n;++i){
		cin>>x[i];
	}
	for(int i = 1;i<=q;++i){
		cin>>b>>pos>>t;
		sol();
		cout<<b<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		__();
	}
}
/* 
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/ 
