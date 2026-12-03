//B.brave
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define find(a,b) (lower_bound(a+1,a+n+1,b)-a) 
#define INF 100000000000000000
const int N=500005;

int c,T;
int n,q;
int a[N];
int x[N];

void solve(int b,int y,int t){
	int st=find(x,y);
	t-=abs(x[st]-y);
	for(int i=0,l=st-1,r=st,d=1,lst=st,cnt=0,nxt=st;t-abs(x[nxt]-x[lst])>=0&&cnt<=2;i++){
		if(d==1){
			if(a[r]<=b){
				b+=a[r];
				t-=x[r]-x[lst];
				lst=r;
				r++;
				nxt=r;
				cnt=0;
			}else{
				d=-1,nxt=l;
				t-=x[r]-x[lst];
				lst=r;
				cnt++;
			}
		}else{
			if(a[l]<=b){
				b+=a[l];
				t-=x[lst]-x[l];
				lst=l;
				l--;
				nxt=l;
				cnt=0;
			}else{
				d=1;
				t-=x[lst]-x[l];
				lst=l;
				nxt=r;
				cnt++;
			}
		}
	}
	cout<<b<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin.tie(0)->ios::sync_with_stdio(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		x[0]=-INF,x[n+1]=INF;
		for(int b,y,r;q--;)
			cin>>b>>y>>r,solve(b,y,r);
		cout<<'\n';
	}
	
	return 0;
}
/*
0 1
6 1
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4

*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/
