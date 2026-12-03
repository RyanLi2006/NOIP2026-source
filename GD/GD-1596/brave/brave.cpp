#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,q,n,v[500005],v1[500005];
struct node{
	int a,x;
}a[500005];
int check(int x){
	int l=1,r=n;
	while(l<=r){
		int m=(l+r)/2;
		if(a[m].x<x)l=m+1;
		else r=m-1;
	}
	return l;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brace.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].a;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		while(q--){
			memset(v,0,sizeof(v));
			memset(v1,0,sizeof(v1));
			int b,y,r,f=1;
			cin>>b>>y>>r;
			int j=check(y),dx=1;
			r-=a[j].x-y;
			if(r<0){
				cout<<b<<" ";
				continue;
			}
			if(a[j].a>b)dx=-1;
			else b+=a[j].a;
			v[j]=1;
			if(j>n){
				cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(j>n){
					cout<<b<<" ";
					f=0;
					break;
				}
				int l=a[j].x;
				while(v[j]==1)j+=dx;
				r-=abs(a[j].x-l);
				if(a[j].a<=b){
					v[j]=1;
					b+=a[j].a;
				}else{
					v1[j]++;
					if(v1[j]>=100){
						cout<<b;
						f=0;
						break;
					}
					if(dx==1)dx=-1;
					else dx=1;
				}
			}
			if(f)cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
