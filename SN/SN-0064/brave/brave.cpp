//Aapwp SN-0064 gxyz
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;

int id,T;
int n,q;
int a[maxn],x[maxn],pre[maxn];

int b,y,r,vis[maxn];

//bool check(int st,int mid){
//	if(x+pre[mid]-pre[st-1]<a[mid])
//}
//int find(int st,int x){
//	int l=st,r=n;
//	while(l<=r){
//		int mid=(l+r)>>1;
//		if(check(mid)){
//			l=mid+1,pos=mid;
//		}
//		else r=mid-1;
//	}
//	
//}
void solve(){
	cin>>b>>y>>r;
	for(int i=0;i<=n+1;i++) vis[i]=1;
	
	int now=y,fl=1,pos=lower_bound(x+1,x+1+n,now)-x;
	while(r){
		if(fl){
			if(x[pos]<now) pos++;
			while(!vis[pos] && pos<=n) pos++;
			r-=x[pos]-now;
			if(r<0) break;
			
			now=x[pos];
			
			if(b>=a[pos]) b+=a[pos],vis[pos]=0;
			else fl^=1,now--,r--;
			continue;
		}
		else{
			if(x[pos]>now) pos--;
			while(!vis[pos] && pos) pos--;
			r-=now-x[pos];
			if(r<0) break;
			
			now=x[pos];
			if(b>=a[pos]) b+=a[pos],vis[pos]=0;
			else fl^=1,now++,r--;
		}
	}
	cout<<b<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e18,x[n+1]=1e18;
		while(q--){
			solve();
		}
		cout<<'\n';
	}
	
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

*/
