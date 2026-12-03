#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
const int N=5e5+10; 
int a[N],x[N];
int copya[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		for(int i=0;i<=n;i++){
			a[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			copya[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				x[0]=y;
				for(int i=1;i<=n;i++){
					if(b>=a[i]&&(x[i]-x[i-1])<=r){
						b+=a[i];
						r-=(x[i]-x[i-1]);
					}
					else break;
				}
				cout<<b<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				a[i]=copya[i];
			}
			int nowx=lower_bound(x+1,x+n+1,y)-x;
			if(r>=abs(x[nowx]-y)){
				r-=abs(x[nowx]-y);
			}
			else{
				if(q==0) cout<<b;
				else
				cout<<b<<" ";
				continue;
			}
		//	cout<<"now"<<nowx<<" "<<b<<" "<<a[nowx]<<" ";
			int step=1;
			if(b>=a[nowx]){
				b+=a[nowx];
				a[nowx]=0;
			}
			else step*=-1;
			int ashi=0,bshi=0;
			while(r){
				if(nowx+step<=0||nowx+step>=n+1||nowx==0||nowx==n+1){
					break;
				}
				if(abs(x[nowx]-x[nowx+step])<=r){
					r-=abs(x[nowx]-x[nowx+step]);
					nowx+=step;
					if(b>=a[nowx]){
						b+=a[nowx];
						a[nowx]=0;
					}
					else{
						if(ashi!=b){
							ashi=b;
						}
						else break;
						step*=-1;
					}
				}
				else break;
			}
			if(q==0) cout<<b;
			else cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
