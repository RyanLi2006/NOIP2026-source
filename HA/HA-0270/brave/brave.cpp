#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,INF=2e9;
int sum;
int c,T,n,q;
long long b,r;
int y;
int x[N],a[N];
void solve1(){
	while(q--){
		int s=n+1,fx=1;
		int lst=1,llst=1,cnt=0;
		int lx=0,rx=0;
		long long t=0;
		cin>>b>>y>>r;
		x[0]=-INF;
		x[n+1]=INF;
		for(int i=1;i<=n;i++){
			if(x[i]>=y){
				s=i,t=x[i]-y;
				lx=s-1,rx=s+1;
				break;
			}
		}
		//cout<<s<<" "<<t<<" "<<b<<"\n";
		while(s>=1&&s<=n&&t<=r){
			//if(a[s]<a[lx]&&a[s]<a[rx]) break; 
			llst=lst;
			if(b>=1ll*a[s]){
				b+=1ll*a[s];
				if(fx==1)rx=s+1;
				else lx=s-1;
				lst=1;
			}else{
				if(fx==1)rx=s;
				else lx=s;
				fx*=-1;
				lst=0;
			}
			if(lst==0&&llst==0)break;
			if(fx==1)t+=1ll*(x[rx]-x[s]),s=rx;
			else t+=1ll*(x[s]-x[lx]),s=lx;
			//cout<<s<<" "<<t<<"\n";
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		sum++;
		
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c<=9)solve1();
	}
	return 0;
}
/*
1-9暴力 -> 36pts
 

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

0 1
6 6
8 2 1 2 1 1
-6 -4 -2 0 2 4
2 -5 1
2 -5 1
2 -5 2
1 -5 1000
2 -5 1000
3 -5 1000


wo yao shang mi huo xing wei da shang

//freropen

freopen(".in")

bits\stdc++.h

luogu 1406766

可惜，只会暴力 
*/

