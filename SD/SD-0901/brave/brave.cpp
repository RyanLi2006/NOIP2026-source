#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N],vis[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;//编号，数量 
	cin>>c>>t;
	while(t--){
		int n,q;//怪物数量，挑战次数 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;//攻击力，坐标，时长 
			cin>>b>>y>>r;
//			if(y>a[n]){
//				cout<<b<<" ";
//				continue;
//			}
			int flag=0,i=lower_bound(x+1,x+n+1,y)-x;//方向 
			r-=(x[i]-y);
			memset(vis,0,sizeof(vis));
			while(r>=0&&i>0&&i<=n){
				if(!flag){//flag=0往右走 
					while(vis[i]&&r>=0&&i>0&&i<n){
						i++;
						r-=x[i]-x[i-1];
					}
					if(a[i]<=b){
						b+=a[i];
						vis[i]=1;
						if(i==n){
							break;
						}
						i++;
						r-=x[i]-x[i-1];
					}
					else{
						flag=1;
						if(i==1){
							break;
						}
						i--;
						r-=x[i+1]-x[i];
					}
				}
				else{//flag=1往左走 
					while(vis[i]&&r>=0&&i>1&&i<=n){
						i--;
						r-=x[i+1]-x[i];
					}
					if(a[i]<=b){
						b+=a[i];
						vis[i]=1;
						if(i==1){
							break;
						}
						i--;
						r-=x[i+1]-x[i];
					}
					else{
						flag=0;
						if(i==n){
							break;
						}
						i++;
						r-=x[i]-x[i-1];
					}
				}
			} 
			cout<<b<<" ";
		}
		cout<<"\n";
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
