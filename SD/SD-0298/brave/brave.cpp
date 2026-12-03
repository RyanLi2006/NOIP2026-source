#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define lowbit(x) ((x)&-(x))
using namespace std;
const int N=5e5,inf=0x3f3f3f3f3f3f3f3f;
int c,t,n,q,s[2][N+5],a[2][N+5],st[2][N+5][20],p[N+5];
inline int lg2(int x){
	int rtn=0;
	for(int i=32;i>=1;i>>=1){
		if(x>=(1ll<<i)){
			rtn+=i;
			x>>=i;
		}
	}
	return rtn;
}
void makit(bool f){
	for(int i=1;i<=n;i++){
		s[f][i]=s[f][i-1]+a[f][i];
		st[f][i][0]=a[f][i]-s[f][i-1];
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j<=n;j++){
			st[f][j][i]=max(st[f][j][i-1],(j+(1<<i-1)>n?-inf:st[f][j+(1<<i-1)][i-1]));
		}
	}
}
inline int getit(int f,int l,int r){
	int _=lg2(r-l+1);
	return max(st[f][l][_],st[f][r-(1<<_)+1][_]);
}
inline int bodit(int _,int f,int v){
	int l=_,r=n;
	if(getit(f,_,n)<=v){
		return n+1;
	}
	while(l<r){
		int mid=(l+r)/2;
		if(getit(f,_,mid)<=v){
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	memset(st,-inf,sizeof st);
	for(;t--;){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[0][i];
			a[1][n-i+1]=a[0][i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		p[n+1]=inf;
		p[0]=-inf;
		makit(0);
		makit(1);
		for(;q--;){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>p[n]){
				cout<<b<<" \n"[q==0];
				continue;
			}
			{
				int _=lower_bound(p+1,p+n+1,y)-p;
				r-=p[_]-y;
				y=_;
			}
			int lft=y-1,rit=y,f=0;
			while(r>=0){
				if(!f){
//					xiangyou
					int _=bodit(y,0,b+s[0][rit-1]-s[0][lft]-s[f][y-1]);
					if(p[y]+r<p[_]){
						_=upper_bound(p+1,p+n+1,p[y]+r)-p;
					}
					rit=_;
					r-=p[_]-p[y];
					y=lft;
				}
				else{
//					xiangzuo
					y=n-y+1;
					int _=n-bodit(y,1,b+s[0][rit-1]-s[0][lft]-s[f][y-1])+1;
					y=n-y+1;
					if(r<p[y]-p[_]){
						_=lower_bound(p+1,p+n+1,p[y]-r)-p-1;
					}
					lft=_;
					r-=p[y]-p[_];
					y=rit;
				}
				if(b+s[0][rit-1]-s[0][lft]<min(a[0][lft],a[0][rit])){
					break;
				}
				if(rit==n+1||lft==0) break;
				r-=p[rit]-p[lft];
				f=!f;
			}
			cout<<b+s[0][rit-1]-s[0][lft]<<" \n"[q==0];
		}
//		cout<<"\n";
	}
	return 0;
}
//O(qlogVlogn)

