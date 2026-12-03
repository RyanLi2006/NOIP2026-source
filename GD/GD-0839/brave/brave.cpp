#include<bits/stdc++.h>
#define int long long 
using namespace std;
void init(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
}
const int N=5e5+7;
struct dd{
	int x,a;
}qwe[N];
int c,t,x[N],n,a[N];
bool v[N];
/*int erfen(int y,int l,int r){
	while(l<r){
		int mid=(l+r)/2;
		if(a[mid]>=y)r=mid;
		else l=mid+1;
	}
	return r;
	
}
int erfen2(int y,int l,int r){
	while(l<r){
		int mid=(l+r)/2;
		if(a[mid]>=y)r=mid;
		else l=mid+1;
	}
	return r;
}*/
int dfs(int b,int y,int r,int k,int L,int R,int op){
	//cout<<b<<" "<<y<<" "<<r<<" "<<k<<" "<<L<<" "<<R<<" "<<op<<"\n";
	if(op==2||r<=0)return b;
	if(k==1&&R==n+1)return b;
	if(k==0&&L==0)return b;
	if(k==1){
		if(b<qwe[R].a||r<abs(y-qwe[R].x)){
			return dfs(b,qwe[R].x,r-abs(y-qwe[R].x),0,L,R,op+1);
		}else{
			return dfs(b+qwe[R].a,qwe[R].x,r-abs(y-qwe[R].x),1,L,R+1,0);
		}
	}else{
		if(b<qwe[L].a||r<abs(y-qwe[L].x)){
			return dfs(b,qwe[L].x,r-abs(y-qwe[L].x),1,L,R,op+1);
		}else{
			return dfs(b+qwe[L].a,qwe[L].x,r-abs(y-qwe[L].x),0,L-1,R,0);
		}
	}return b;
}
signed main(){
	init();
	cin>>c>>t;
	while(t--){
		int Q;
		cin>>n>>Q;
		memset(a,0,sizeof(a));
		memset(v,0,sizeof(v));
		for(int i=1;i<=n;i++)cin>>qwe[i].a;
		for(int i=1;i<=n;i++)cin>>qwe[i].x;
		qwe[0].a=1e16;qwe[n+1].a=1e16;
		for(int i=1;i<=n+1;i++)
			a[i]=a[i-1]+qwe[i].a;
		for(int i=1;i<=n+1;i++)
			x[i]=x[i-1]+qwe[i].x;
		while(Q--){
			int b,y,r;
			cin>>b>>y>>r;
			int L=1,R=n+1;
			while(L<R){
				int mid=(L+R)/2;
				if(qwe[mid].x>=y)R=mid;
				else L=mid+1;
			}L--;
			//cout<<L<<" "<<R<<" \n";
			cout<<dfs(b,y,r,1,L,R,0)<<" ";
		}cout<<"\n";
	}
		
} /*
0 5
100 100
1 14 30 9 11 6 7 33 38 4 39 24 2 20 17 40 20 9 21 37 24 24 10 16 33 3 40 39 11 33 16 27 30 4 4 11 22 15 33 29 12 21 6 10 38 24 40 21 34 5 36 4 10 23 10 16 17 28 13 18 36 18 25 17 25 15 15 2 40 7 39 31 23 24 35 7 39 5 11 15 11 8 21 36 26 38 3 38 31 17 18 35 26 8 15 8 19 36 25 1000000000
-400 -397 -390 -388 -384 -382 -380 -378 -375 -370 -365 -359 -353 -351 -349 -346 -340 -334 -329 -321 -319 -317 -315 -308 -302 -295 -287 -285 -277 -272 -266 -261 -258 -251 -246 -241 -235 -229 -221 -216 -214 -212 -206 -202 -199 -193 -189 -187 -181 -173 -167 -160 -153 -148 -144 -139 -136 -128 -125 -119 -115 -110 -105 -100 -98 -96 -94 -86 -84 -76 -70 -63 -59 -55 -52 -48 -44 -42 -34 -26 -19 -11 -4 2 7 10 17 25 33 35 40 46 52 57 61 67 71 76 81 85
1000000000 -401 1
1000000000 -401 1
1000000000 -401 2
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
