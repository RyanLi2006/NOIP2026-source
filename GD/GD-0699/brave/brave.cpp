#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long a[N],pos[N];
bool vis[N];
long long c;
long long t;
void solve(){
	long long n,q;
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
	}
	for(long long i=1;i<=n;i++){
		cin>>pos[i];	
	}
	while(q--){
		memset(vis,0,sizeof vis);
		long long b,y,r;
		cin>>b>>y>>r;
		long long fx=1;
		long long sw=0;
		long long gspos=-1;
		for(long long i=1;i<=n;i++){
			if(pos[i]>=y){
				gspos=i;
				break;
			}
		}
		long long k=0;
		long long ph=0;
		while(k<=r){
			long long len=abs(pos[gspos]-y);
			k+=len;
			if(len==0)k++;
			if(k>r)break;
			if(sw>=n)break;
			if(ph==2)break;
			y=pos[gspos];
			if(a[gspos]<=b){
				b+=a[gspos];
				vis[gspos]=1;
				sw++;
				if(fx==1){
					while(vis[gspos]==1&&gspos<=n&&gspos>=1)gspos++;
				}
				else {
					while(vis[gspos]==1&&gspos<=n&&gspos>=1)gspos--;
				}
				ph=0;
			}
			else{
				if(fx==1)fx=-1;
				else fx=1;
				if(fx==1){
					gspos++;
					while(vis[gspos]==1&&gspos<=n&&gspos>=1)gspos++;
				}
				else {
					gspos--;
					while(vis[gspos]==1&&gspos<=n&&gspos>=1)gspos--;
				}
				ph++;
				if(ph==2)break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return ;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
fc brave.out brave1.ans
0 1 
5 1
1 2 3 4 5
2 4 9 10 50
5 15 3

0 2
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
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
