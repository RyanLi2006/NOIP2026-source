#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T,n,q,b,y,r,a[N],x[N];
long long work(){
	int op=1,f1=0,f2=0;
	while(r!=0){
		if(op==1){
			int l=upper_bound(x+1,x+n+1,y)-x;
			if(x[l]<y) return b;
			for(int i=l;i<=n;i++){
				if(b>=a[i]){
					if(x[i]-y>r) return b;
					r-=x[i]-y;
					y=x[i];
					b+=a[i];
				}else{
					f1=1;
					if(f2) return b;
					if(x[i]-y>r) return b;
					r-=x[i]-y;
					y=x[i];
					op=0;
					break;
				}
			}
		}else{
			int l=lower_bound(x+1,x+n+1,y)-x-1;
			if(x[l]>y) return b;
			for(int i=l;i>=1;i--){
				if(b>=a[i]){
					if(y-x[i]>r) return b;
					r-=y-x[i];
					y=x[i];
					b+=a[i];
				}else{
					f2=1;
					if(f1) return b;
					if(y-x[i]>r) return b;
					r-=y-x[i];
					y=x[i];
					op=1;
					break;
				}
			}
		}
//		cout<<b<<" "<<y<<" "<<r<<endl;
	}
	return b;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		cout<<work()<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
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
