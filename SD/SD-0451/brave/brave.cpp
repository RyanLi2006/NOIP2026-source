#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,T,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		bool tt=0;
		while(q--){
			if(tt)cout<<' ';
			tt=1;
			int b,y,r;
			cin>>b>>y>>r;
			int sti=lower_bound(x+1,x+1+n,y)-x;//sti：起点y右侧第一个魔物 
			int p1=sti,p2=sti-1;//p1： 右侧指针  p2：左侧指针
			int lstp1=y,lstp2=y;
			bool f=0;
			while(1){//可以向右 
				if(p1>n){//搜出边界，无意义 
					f=1;
					break;
				}
				if(r<x[p1]-lstp1){//没时间 
					f=1;
					break;
				}
				r-=x[p1]-lstp1;
				if(a[p1]>b){
					break;
				}
				lstp1=x[p1];
				b+=a[p1];
				p1++;
			} 
			if(f){
				cout<<b;
				continue;
			}
			if(r<x[p1]-y){//回不来 
				cout<<b;
				continue;
			}
			r-=x[p1]-y;
			while(1){//可以向左 
				if(p2<1){//搜出边界，无意义 
					f=1;
					break;
				}
				if(r<lstp2-x[p2]){//没时间 
					f=1;
					break;
				}
				r-=lstp2-x[p2];
				if(a[p2]>b){
					break;
				}
				lstp2=x[p2];
				b+=a[p2];
				p2--;
			}
			cout<<b;
		}
		cout<<'\n';
	}
	return 0;
}

