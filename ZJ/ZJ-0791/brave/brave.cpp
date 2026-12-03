#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,t;
const int N=5e5+10,V=1e9;
int a[N],x[N],lg[N];
long long s[N],st1[N][20],st2[N][20];
inline long long qmx1(int x,int y){
	int p=lg[y-x+1];
	return max(st1[x][p],st1[y-(1<<p)+1][p]);
}
inline long long qmx2(int x,int y){
	int p=lg[y-x+1];
	return max(st2[x][p],st2[y-(1<<p)+1][p]);
}
void solve(){
	cin>>n>>m;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	s[i]=s[i-1]+a[i];
        st1[i][0]=a[i]-s[i-1];
        st2[i][0]=a[i]+s[i];
	}
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=lg[n];j++)
	for(int i=1;i+(1<<j)-1<=n;i++)
	st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]),st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(m--){
		long long b,y,D;
		cin>>b>>y>>D;
		int p=lower_bound(x+1,x+n+1,y)-x,dir,L,R;
		if(D<x[p]-y||p>n){
			cout<<b<<' ';
			continue;
		}
		D-=(x[p]-y);y=x[p];bool flag=true;
		if(b>=a[p]){L=R=p;dir=1;}
		else{L=p;R=p-1;dir=0;}
		while(D){
//			cout<<b+s[R]-s[L-1]<<" "<<p<<" "<<D<<" "<<dir<<'\n';
			if(dir){
				int l=R+1,r=n,nxt=n+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qmx1(R+1,mid)>b-s[L-1]) nxt=mid,r=mid-1;
					else l=mid+1;
				}
				int lim=upper_bound(x+R+1,x+n+1,x[p]+D)-x-1;
				if(lim<nxt){
					R=lim;
					break;
				}
				if(nxt-1==R&&!flag) break;
				R=nxt-1;D-=x[nxt]-x[p];
				if(nxt==n+1) break;
				p=nxt;dir=0;
			}else{
				int l=1,r=L-1,nxt=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qmx2(mid,L-1)>b+s[R]) nxt=mid,l=mid+1;
					else r=mid-1;
				}
				int lim=lower_bound(x+1,x+L,x[p]-D)-x;
				if(lim>nxt){
					L=lim;
					break;
				}
			    if(nxt+1==L&&!flag) break;
				L=nxt+1;D-=x[p]-x[nxt];
				if(nxt==0) break;
				p=nxt;dir=1;
			}
			flag=false;
		}
		cout<<b+s[R]-s[L-1]<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//多组测试要清空 
