#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int c,T,n,q,i,b,y,r,st,j,flag;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(i=1;i<=n;i++) cin>>a[i];
		for(i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			st=lower_bound(x+1,x+1+n,y)-x;
			i=st;j=st-1;flag=1;
			while(flag){
				flag=0;
				while(r>=x[i]-y&&i<=n){
					r-=x[i]-y;y=x[i];
					if(b>=a[i]) b+=a[i];
					else {
						if(b>=a[j]) flag=1;
						break;
					}
					i++;
				}
				if(!flag) break;
				flag=0;
				while(r>=y-x[j]&&j){
					r-=y-x[j];y=x[j];
					if(b>=a[j]) b+=a[j];
					else{
						if(b>=a[i]) flag=1;
						break;
					}
					j--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
*/
