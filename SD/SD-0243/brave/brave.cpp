#include <algorithm>
#include <iostream>
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
#define N 500005
using namespace std;
int a[N],b[N],pre[N],suf[N],pr[N],sf[N],st1[N][22],st2[N][22];
const char c=' ';
void solve(){
	int i,j,k,n,m,q,w,e;cin>>n>>m;
	for (i=1;i<=n;i++)  cin>>a[i];
	for (i=1;i<=n;i++)  cin>>b[i];
/*	for (i=1;i<=n;i++)  pre[i]=pre[i-1]+a[i];
	for (i=1;i<=n;i++)  st1[i][0]=st2[i][0]=a[i];
	for (i=1;i<20;i++){
		for (j=1;j<=n;j++){
			int len=(1<<i);
			if (j+len-1<=n){
				st1[j][i]=max(st1[j][i-1],-(pre[j+len/2-1]-pre[j-1])+st1[j+len/2][i-1]);
			}
			if (j-len+1>=1){
				st2[j][i]=max(st2[j][i-1],-(pre[j]-pre[j-len/2+1])+st2[j-len/2][i-1]);
			}
		}
	}
*/	b[n+1]=inf;b[0]=-inf;
	a[0]=a[n+1]=inf;
	for (i=1;i<=m;i++){
		cin>>q>>w>>e;
		int id=lower_bound(b+1,b+n+1,w)-b;
		int l=id-1,r=id;
/*		int pos=id;
		for (j=19;j>=0;j--){
			if (st1[pos][j]<=q&&pos+(1<<j)-1<=n)  pos+=1<<j;
		}
		r=pos;pos=id-1;
		for (j=19;j>=0;j--){
			if (st2[pos][j]<=q+pre[r-1]-pre[id-1]&&pos-(1<<j)+1>=1)  pos-=1<<j;
		}
		l=pos;
*/
		if (b[r]-w>e){
			cout<<q<<c;continue;
		}
		e-=b[r]-w;
		int qq=q;
		while (1){
			while (a[r]<=q&&r<=n&&e>=0){
				q+=a[r];e-=b[r+1]-b[r];r++;
			}
			if (e<b[r]-b[l]||(q<a[l]&&q<a[r])||r==n+1){
				cout<<q<<c;break;
			}
			e-=b[r]-b[l];
			while (a[l]<=q&&l>=1&&e>=0){
				q+=a[l];e-=b[l]-b[l-1];l--;
			}
			if (e<b[r]-b[l]||(q<a[l]&&q<a[r])||l==0){
				cout<<q<<c;break;
			}
			e-=b[r]-b[l];
		}
/*		cout<<l<<'-'<<r<<'\n';
		if (e<=(b[r]-w)*2){
			if (e<(b[r]-w)){
				int id1=upper_bound(b+1,b+n+1,w+e)-b-1;
				cout<<q+pre[id1]-pre[id-1]<<c;
			}
			else{
				cout<<q+pre[r-1]-pre[id-1]<<c;
			}
		}
		else if (e<(b[r]-w)*2+(w-b[l])){
			e-=(b[r]-w)*2;
			int id1=lower_bound(b+1,b+n+1,w-e)-b;
			cout<<q+pre[r-1]-pre[id1-1]<<c;
		}
		else  cout<<q+pre[r-1]-pre[l]<<c;
*/	}
	cout<<'\n';
}
void solve1(){
	int i,j,k,n,m,q,w,e;cin>>n>>m;
	for (i=1;i<=n;i++)  cin>>a[i];
	for (i=1;i<=n;i++)  cin>>b[i];
	for (i=1;i<=n;i++)  pre[i]=pre[i-1]+a[i];
	for (i=1;i<=n;i++)  st1[i][0]=st2[i][0]=a[i];
	for (i=1;i<20;i++){
		for (j=1;j<=n;j++){
			int len=(1<<i);
			if (j+len-1<=n){
				st1[j][i]=max(st1[j][i-1],-(pre[j+len/2-1]-pre[j-1])+st1[j+len/2][i-1]);
			}
		}
	}
	b[n+1]=inf;b[0]=-inf;
	a[0]=a[n+1]=inf;
	for (i=1;i<=m;i++){
		cin>>q>>w>>e;
		int pos=1;
		for (j=19;j>=0;j--){
			if (st1[pos][j]<=q&&pos+(1<<j)-1<=n&&w+e>=b[pos+(1<<j)-1]){
				q+=pre[pos+(1<<j)-1]-pre[pos-1];
				pos+=1<<j;
			}
		}
		cout<<q<<c;
	}
	cout<<'\n';
}
signed main()
{
	cin.tie(0);ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	if (c<=9)  while (t--)  solve();
	else  while (t--)  solve1();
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

0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

*/
