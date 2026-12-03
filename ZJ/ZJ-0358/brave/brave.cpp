#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		ll b,y,rr;x[n+1]=1e10;x[0]=-1e10;
		while(q--){
			cin>>b>>y>>rr;
			int pos=0;
			for(int i=1;i<=n+1;i++){
				if(x[i-1]<y&&y<x[i]){
					pos=i;
					break;
				}
			}
			if(pos==n+1){
				cout<<b<<' ';
				continue;
			}
			int l=pos-1,r=pos,c=1;
			while(1){
				if(c==1&&r==n+1)break;
				if(c==0&&l==0)break;
				if(rr<=0)break;
				if(b<a[l]&&b<a[r])break;
				if(c==1){
					for(;r<=n;r++){
						if(rr<x[r]-y){
							rr=-1;
							break;
						}
						rr-=x[r]-y;y=x[r];
						if(a[r]>b){
							c^=1;
							break;
						}
						b+=a[r];
					}
				}
				else{
					for(;l>=1;l--){
						if(rr<y-x[l]){
							rr=-1;
							break;
						}
						rr-=y-x[l];y=x[l];
						if(a[l]>b){
							c^=1;
							break;
						}
						b+=a[l];
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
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
