#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define pi pair<int,int>
#define ull unsigned long long
const int N=5e5+10;
ll st[N][20],stf[N][20];
ll query(int l,int r){
	int g=__lg(r-l+1);
	return max(st[l][g],st[r-(1<<g)+1][g]);
}
ll queryf(int l,int r){
	int g=__lg(r-l+1);
	return max(stf[l][g],stf[r-(1<<g)+1][g]);
}
ll a[N],sa[N],saf[N];
int x[N];

void work(){
	int n,q;cin>>n>>q;
//	for(int i=0;i<=n+1;i++){
//		a[i]=sa[i]=saf[i]=x[i]=0;
//		memset(st[i],-0x3f,sizeof st[i]);
//		memset(stf[i],-0x3f,sizeof stf[i]);
//	}
	for(int i=1;i<=n;i++)cin>>a[i],sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)st[i][0]=a[i]-sa[i-1];
	saf[n+1]=0;
	for(int i=n;i>=1;i--)saf[i]=saf[i+1]+a[i],stf[i][0]=a[i]-saf[i+1];
	for(int i=1;i<20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
			stf[j][i]=max(stf[j][i-1],stf[j+(1<<(i-1))][i-1]);
		}
	}
	a[0]=1e18,a[n+1]=1e18;
	for(int i=1;i<=q;i++){
		ll b,t;int y;cin>>b>>y>>t;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int p=lower_bound(x+1,x+1+n,y)-x;
		int L=p-1,R=p;//<=L,>=R
		int cur=p;t-=(x[p]-y);
		int dir=1;
		while(t>=0){
			if(b<min(a[L],a[R]))break;
			if(dir){
				if(x[R]-x[cur]>t)break;
				int l=R,r=n,ans=R;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[mid]-x[cur]<=t)ans=mid,l=mid+1;
					else r=mid-1;
				}
				
				l=R,r=ans;int ansk=R-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(query(R,mid)+sa[R-1]<=b)ansk=mid,l=mid+1;
					else r=mid-1;
				}
				b+=(sa[ansk]-sa[R-1]); 
				R=max(R,ansk+1);t-=x[ansk+1]-x[cur],cur=R;
				if(ansk>=ans)break;//never turn
			}
			else{
				if(x[cur]-x[L]>t)break;
				int l=1,r=L,ans=L;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[cur]-x[mid]<=t)ans=mid,r=mid-1;
					else l=mid+1;
				}
				
				l=ans,r=L;int ansk=L+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(queryf(mid,L)+saf[L+1]<=b)ansk=mid,r=mid-1;
					else l=mid+1;
				}
				b+=(saf[ansk]-saf[L+1]);
				L=min(L,ansk-1);t-=x[cur]-x[ansk-1],cur=L;
				if(ansk<=ans)break;
			}
			dir^=1;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
//	freopen("mod.in","r",stdin);
//	freopen("ans2.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)work();
	return 0;
}
/*
fc /W brave.out brave3.ans
8:50->9:08 (nlogn+qlognlogV,保底88pts)
9:08->9:37 (Coding)
*/
/*
0 1
3 6
2 2 30
-1000000000 0 1000000000 
25 -1 1000000000
25 -1 1000000001
25 -1 1000000002
25 -1 2147483647
25 -1 2147483648
25 -1 2147483649

0 1
3 1
2 2 30
-1000000000 0 1000000000 
25 -1 1000000001
*/