#include<bits/stdc++.h>
using namespace std;
#define int long long
/*====================*/
const int N=3e5+10;
const int M=1e6+10;
/*====================*/
const int MOD=998244353;
const int INF=0x3f3f3f3f;
/*====================*/
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x;
			ans%=MOD;
		}
		x=x*x;
		x%=MOD;
		y/=2;
	}
	return ans;
}
/*====================*/
int n,q,a[N],x[N],b[N],c[N];
bool check(int u,int v,int w,int mid){
	if(x[mid]-v>w)return 0;
	if(c[mid]>u)return 0;
	return 1;
}
void init(int u,int v,int w){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(check(u,v,w,mid))l=mid;
		else r=mid-1;
	}
	cout<<b[l]+u;
	if(q)cout<<" ";
}
/*====================*/
void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
		c[i]=max(c[i-1],a[i]-b[i-1]);
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int u,v,w;
		cin>>u>>v>>w;
		if(v<x[1]){
			init(u,v,w);
			continue;
		}
		int y=0,pr,nx;
		for(int i=1;i<=n;i++){
			if(v<x[i]){
				y=i;
				break;
			}
		}
		if(v>x[n]){
			cout<<u;
			if(q)cout<<" ";
			continue;
		}
		pr=y-1;
		nx=y;
		bool flag=0;
		while(1){
			if(u<a[pr]&&u<a[nx])break;
			if(!flag){
				if(w<abs(v-x[nx]))break;
				w-=abs(v-x[nx]);
				v=x[nx];
				if(u>=a[nx]){
					u+=a[nx];
					nx++;
					if(nx>n){
						break;
					}
				}else{
					flag=1;
				}
			}else{
				if(w<abs(v-x[pr]))break;
				w-=abs(v-x[pr]);
				v=x[pr];
				if(u>=a[pr]){
					u+=a[pr];
					pr--;
					if(pr<1)break;
				}else flag=0;
			}
		}
		cout<<u;
		if(q)cout<<" ";
	}
	cout<<'\n';
	for(int i=1;i<=n;i++)a[i]=b[i]=c[i]=x[i]=0; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c;
	cin>>c;
	int T=1;cin>>T;
	while(T--)Solve();
	return 0;
}

