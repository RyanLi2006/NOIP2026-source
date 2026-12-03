#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define P pair<int,int>

using namespace std;

const int N=5e5+10;
const int M=1;
const int Mod=1e9+7;

int c,t;
int n,q;
int a[N],x[N];
int vis[N];
int vis_base[N];
int ts[N];
int cnt;

int find(int now){
	int l=0,r=n+1;
	while(l<r-1){
		int mid=l+(r-l+1)/2;
		if(x[mid]>now)r=mid;
		else l=mid;
	}
	return r;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cnt=0;
		for(int i=1;i<=n;i++){
			a[i]=0;
			vis_base[i]=0;
			ts[i]=0;
			x[i]=0;
			vis[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			ts[++cnt]=x[i];
			vis[cnt]++;
		}
		
		while(q--){
			int b=0,y=0,r=0;
			cin>>b>>y>>r;
			int id=find(y);
//			int step=1;
			int ci=0;
			int fangxiang=1;
			while(r){
				
				if(r>=abs((x[id]-y))){
					r-=abs((x[id]-y));
					y=x[id];
//					cout<<id<<' '<<r<<'\n';
				}
				else{
					break;
				}
				if(a[id]<=b){
					vis[id]=0;
					b+=a[id];
					ci=0;
					id+=fangxiang;
				}
				else{
					ci++;
					if(fangxiang==1)fangxiang=-1;
					else fangxiang=1;
					id+=fangxiang;
//					cout<<"*"<<id<<'\n';
					while(!vis[id]){
//						cout<<id<<" ";
						id+=fangxiang;
					}
				}
				if(ci>=2||id>n||id<1){
					break;
				}
			}
			cout<<b<<' ';
			
		}
		cout<<'\n';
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
4 5 100000000


*/

