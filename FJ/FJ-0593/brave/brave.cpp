#include<bits/stdc++.h>
#define int long long
using namespace std;
const int LLMAX=LONG_LONG_MAX; 
const int N=1e6+5;
int b,y,ti,cx,l,r,n,q;
int c,T;
int a[N],x[N];//攻击力 坐标 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-LLMAX;
		while(q--){
			cx=1;
			cin>>b>>y>>ti; 
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}for(int i=1;i<=n;i++){
				if(x[i-1]<y&&y<x[i]){
					l=i-1,r=i;//向左运动时碰到的第一个、向右运动时碰到的第一个 
				}
			}while(ti>0){
				//cout<<l<<' '<<r<<"\n";
				if(b<a[l]&&b<a[r])break;//走不动了 
				if(cx){//朝右 
					if(r>n)break;//走出图 
					if(ti<x[r]-y)break;//时间不够 
					ti-=x[r]-y; 
					y=x[r];
					if(b>=a[r]){
						b+=a[r++];
					}else cx=0;
				}else{//朝左 
					if(l==0)break;//走出图 
					//cout<<ti<<' '<<y<<' '<<x[l]<<"\n";
					if(ti<y-x[l])break;//时间不够 
					ti-=y-x[l]; 
					y=x[l];
					if(b>=a[l]){
						b+=a[l--];
					}else cx=1;
				} 
			}
			cout<<b<<' ';
		}cout<<"\n";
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
