#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],p[N],nxt[N][2],vis[N],b[N],s[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>p[i];
	while(q--){
		for(int i=1;i<=n;i++)
			nxt[i][0]=i+1,nxt[i][1]=i-1,vis[i]=0;
		nxt[0][0]=nxt[0][1]=0,nxt[n+1][0]=nxt[n+1][1]=n+1;
		vis[0]=vis[n+1]=0;
		int dir=0;
		int pos,k,t;
		cin>>k>>pos>>t;
		if(pos>p[n]){cout<<k<<' ';continue;}
		int x=lower_bound(p+1,p+n+1,pos)-p;
		while(t>0){
			if(abs(p[x]-pos)>t)break;
			t-=abs(p[x]-pos);
			if(k>=a[x]){
				k+=a[x];
				nxt[nxt[x][dir^1]][dir]=nxt[x][dir];
				nxt[nxt[x][dir]][dir^1]=nxt[x][dir^1];
				vis[x]=k;
				pos=p[x];
				x=nxt[x][dir];
			}
			else{
				vis[x]=k;
				dir^=1;
				pos=p[x];
				x=nxt[x][dir];
				if(vis[x]==k)break;
			}
			if(x==0||x==n+1)break;
		}
		cout<<k<<' ';
	}
	cout<<'\n';
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		cin>>p[i];
	for(int i=1;i<=n;i++){
		b[i]=a[i]-s[i-1];
		b[i]=max(b[i],b[i-1]);
	}
	while(q--){
		int k,pos,t;
		cin>>k>>pos>>t;
		int x=upper_bound(b+1,b+n+1,k)-b-1;
//		cout<<x<<'\n';
		int l=1,r=x,ans=0;
		while(l<=r){
			int mid=l+r>>1;
			if(p[mid]-pos<=t){
				ans=mid,l=mid+1;
			}
			else r=mid-1;
		}
		cout<<s[ans]+k<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
	cin>>c>>T;
	if(c>=15&&c<=17)while(T--)solve1();
	while(T--)solve(); 
    return 0;
}
/*
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000
*/
