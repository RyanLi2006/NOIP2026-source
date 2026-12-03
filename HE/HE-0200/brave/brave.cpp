#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5*1e5+15;

int C,T;
int n,q,a[N],x[N],vis[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int p=1;p<=q;p++){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=0;i<=n+1;i++) vis[i]=0;
			bool d=1;//ÓÒ
			int px=lower_bound(x+1,x+1+n,y)-x-(d?0:1);
			while(r>=0){
				if(px>n&&d==1) break;
				if(px<1&&d==0) break;
				r-=abs(x[px]-y);
				if(r<0) break; 
				//Õ½¶· 
				if(vis[px]!=1){
					if(b>=a[px]){
						vis[px]=1;
						b+=a[px];
						//cout<<"win"; 
					}else{
						vis[px]=2;
						d=!d;
						//cout<<"lose "; 
					} 
				}
				//cout<<"px= "<<px<<" d= "<<d<<" ";
				//cout<<" vis_"<<vis[px]<<" ";
				if(vis[px]==2&&vis[px+(d?1:-1)]==2) break;
				//cout<<endl;
				y=x[px];
				px+=(d?1:-1);
			}
			cout<<b<<" ";
		}
		cout<<endl; 	
	}
	return 0; 
} 
/*
5 2
1 1 1 1 1
1 2 3 4 5
1 6 100


6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 1
15 24 26 4 21 6
-531874526 -500143249 -490987123 -402332863 -42587023 377172257
5 240971162 254758127975035

0 1
6 1
25 4 5 4 10 21
1 2 3 5 6 7
5 4 100

*/ 
