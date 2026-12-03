#include<bits/stdc++.h>
using namespace std;
#define maxn 500005
#define int long long
#define endl " "

long long C,T,n,q,x[maxn],a[maxn],f[maxn][2],b,y,r,l;

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	
	while(q--){
		cin>>b>>y>>r;
		int id=lower_bound(x+1,x+n+1,y)-x;
		l=id;
		//if(f[id][1]>)
		f[id-1][0]=b;
		f[id-1][1]=0;
		int xx=id-1;
		for(int i=id;i<=n;i++){
			xx=i;
			f[i][0]=f[i-1][0];
			f[i][1]=f[i-1][1];
			f[i][1]+=x[i]-(i==id ? y:x[i-1]);
			if(f[i][1]>r) break;
			if(f[i][0]>=a[i]){
				f[i][0]+=a[i];
			}else{
				while(a[l-1]<=f[i][0] && l-1>0){
					l--;
					if(f[i][1]+x[i]-x[l]>r) break;
					f[i][0]+=a[l];
				}
				if(l-1==0) break;
				f[i][1]+=x[i]-x[l-1];
				if(f[i][1]>r) break;
				if(f[i][0]>=a[i] && f[i][1]+x[i]-x[l-1]<=r){
					f[i][1]+=x[i]-x[l-1];
					f[i][0]+=a[i];
				}else{
					break;
				}
			}
			//cout<<f[i][0]<<"/"<<f[i][1]<<endl;
		}
		cout<<f[xx][0];
		if(q) cout<<endl;
	}
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>T;
	while(T--) solve();
	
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
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

fc.exe D:\GD-1557\brave\brave.out D:\GD-1557\brave\brave2.ans
*/
