#include<bits/stdc++.h>
#define int long long
const int N=5e5+10;
using namespace std;
int c,t,n,q,a[N],x[N],b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];//攻击力 
		for(int i=1;i<=n;i++) cin>>x[i];//坐标 
		while(q--){
			cin>>b>>y>>r;//攻击力，坐标，时长
			int f=1,wz,wf,tp=0;
			wz=lower_bound(x+1,x+1+n,y)-x;
			wf=wz-1;
			while(r>0){
				if(tp==-1) break;
				if(b<a[wf]&&b<a[wz]) break;
				if(f==1){//正方向
					if(wz>n) tp=-1;
				    r-=x[wz]-y;
					if(r<0) break;
					y=x[wz]; 
					if(b>=a[wz]){
						b+=a[wz];
						wz++;
					}else{
						f=-1;
					}
//					cout<<endl<<r<<" "<<1<<endl;
				}else{
					if(wf<1) tp=-1;
					r-=y-x[wf];
					if(r<0) break;
					y=x[wf];
					if(b>=a[wf]){
						b+=a[wf];
						wf--;
					}else{
						f=1;
					}
//					cout<<endl<<r<<" "<<-1<<endl;
				}
			}
			cout<<b<<" ";
			
		}
		cout<<endl;
	}
	
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

*/
