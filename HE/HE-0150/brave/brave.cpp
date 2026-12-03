#include<iostream>
#include<cstdio>
#include <cstring>
#define ll long long
using namespace std;
ll c,t,n,q,mid,li,ri;
ll a[500100],x[500100],st[500100];
ll check(ll l,ll r,ll s){
	if(s<x[1]) return 0;
	if(s>x[n]) return n+1;
	ll mid=(l+r)/2;
	if(x[mid]<=s and x[mid+1]>=s) return mid+1;
	else if(x[mid-1]<=s and s<=x[mid]) return mid;
	else if(x[mid]<s) return check(mid+1,r,s);
	else return check(l,mid,s);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		ll minn=1e18,maxn=-1;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			minn=min(a[i],minn);
			maxn=max(a[i],maxn);
		}
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--){
			memset(st,false,sizeof st);
			ll b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			if(b<minn){
				cout<<b<<" ";
				continue;
			}
			bool right=true;
			ll i=check(1,n,y);
			if(i>n){
				cout<<b<<" ";
				continue;
			}
			ll be=i-1,en=i;
			while(r>0){
				if(right and i>n) break;
				if(!right and i<1) break;
				if(a[be]>b and a[en]>b) break;
				if(right){
					if(r-x[i]+y>=0 and !st[i]){
						if(b>=a[i]){
							r-=(x[i]-y);
							y=x[i];
							st[i]=true;
							b+=a[i];
							i++;
							en=i;
						}
						else{
							i=be;
							right=false;
						}
					}
					else break;
				}
				else{
					if(r-y+x[i]>=0 and !st[i]){
						if(b>=a[i]){
							r-=(y-x[i]);
							y=x[i];
							st[i]=true;
							b+=a[i];
							i--;
							be=i;
						}
						else{
							i=en;
							right=true;
						}
					}
					else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	} 
} 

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






