#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=500005;
int C,t,n,q;
int ar[INF],xr[INF];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){cin>>ar[i];}
		for(int i=0;i<n;i++){cin>>xr[i];}
		while(q--){
			int b,y,r,yi=-1;
			short to=1;
			bool flg=false;
			cin>>b>>y>>r;
			int a[n+5],x[n+5];
			for(int i=0;i<n;i++){
				a[i]=ar[i];x[i]=xr[i];
				if(yi==-1&&x[i]>y)yi=i;
			}if(yi<0||yi>=n)flg=true;
			yi-=to;
			while(r>=0&&!flg){
				do{
					yi+=to;
					if(yi<0||yi>=n)flg=true;
					r-=abs(y-x[yi]);
					y=x[yi];
					if(r<0)flg=true;
					if(flg)break;
				}while(a[yi]==-1);
				if(b<a[yi]&&b<a[yi-to])flg=true;
				if(r<0)flg=true;
				if(flg)break;
				if(a[yi]<=b&&a[yi]!=-1){b+=a[yi];a[yi]=-1;}
				else{to*=-1;}
			}cout<<b<<' ';
		}cout<<endl;
	}
	return 0;
}

