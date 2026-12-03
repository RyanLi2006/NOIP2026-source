#include<bits/stdc++.h>
#define int long long
using namespace std;
struct aaa{
	int a,x;
	bool operator<(const aaa&aa)const{
	return x<aa.x;}
};
int t,c,n,q,b,y,r;
vector<aaa>v,vv;
int f(int x){
	int l=0,r=vv.size();
	while(l<r){
		int mid=(l+r)/2;
		if(vv[mid].x<x)
			l=mid+1;
		else r=mid;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		v.assign(n,{0,0});
		bool fa=true;
		for(int i=0;i<n;i++)
			cin>>v[i].a;
		for(int i=0;i<n;i++)
			cin>>v[i].x;
		while(q--){
			vv=v;
			cin>>b>>y>>r;
			for(int i=0;i<=r;i++){
				int fy=f(y);
				aaa e=vv[fy];
				if(e.x==y)
					if(e.a>b)
						fa=!fa;
					else {
						b+=e.a;
						vv.erase(vv.begin()+fy);
					}
				if(fa)
					y++;
				else y--;
			}
			cout<<b<<' ';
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
