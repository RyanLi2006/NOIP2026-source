#include<bits/stdc++.h>
using namespace std;
struct node{
	int gj,x;
}a[500005];
bool cmp(node _,node __){
	return _.x<__.x;
}
int lowbd(long long l,long long r,long long k){
	while(l<r){
		int mid=(l+r)/2;
		if(k<=a[mid].x){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t; 
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].gj;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		a[0].x=-1e9-1;
		a[n+1].x=1e9+1;
		sort(a+1,a+1+n,cmp);
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int ll,rr;
			bool ggo=true;
			int k=lowbd(1,n,y);
			ll=k-1;
			rr=k;
			if(k>n||k<=0||y>a[k].x){
				cout<<b<<' ';
				continue;
			}
			while(r-abs(y-a[k].x)>=0){
				r-=abs(y-a[k].x);
				if(b<a[k].gj&&ggo){
					ggo=!ggo;
					rr=k;
					k=ll;
					if(b<a[k].gj)break;
				}
				else if(b<a[k].gj&&!ggo){
					ggo=!ggo;
					ll=k;
					k=rr;
					if(b<a[k].gj)break;
				}
				else if(b>=a[k].gj){
					b+=a[k].gj;
					y=a[k].x;
					if(ggo){
						k++;
						rr++;
						if(k>n)break;
					}
					if(!ggo){
						k--;
						ll--;
						if(k<=0)break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}/*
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
