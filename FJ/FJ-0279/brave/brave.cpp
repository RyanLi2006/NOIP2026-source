#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],pos[N],vis[N];
int c,t,n,q,tim,b,now;
int solve(){
	for(int i=1;i<=n;i++)  vis[i]=0;
	cin>>b>>now>>tim;
	int nxt=lower_bound(pos+1,pos+n+1,now)-pos;
	int l=nxt-1,r=nxt;
	int f=1;
	while(1){
		if(f==1){
			if(r>n)  return b;
			if(pos[r]-now>tim)  return b;
			if(vis[r]==1&&a[r]>b)  return b;
			tim-=(pos[r]-now);
			now=pos[r];
			vis[r]=1;
			if(a[r]>b)  f=-1;
			else{
				b+=a[r];
				r++;
			}
		}
		if(f==-1){
			if(l<1)  return b;
			if(now-pos[l]>tim)  return b;
			if(vis[l]==1&&a[l]>b)  return b;
			tim-=(now-pos[l]);
			now=pos[l];
			vis[l]=1;
			if(a[l]>b)  f=1;
			else{
				b+=a[l];
				l--;
			}
		}
	}
	return b;
}
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)  cin>>a[i];
	for(int i=1;i<=n;i++)  cin>>pos[i];
	while(q--)  cout<<solve()<<" ";
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)  work();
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
-5-2 1 4 
7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
