#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,q;
ll val,sum,wz,r,L,R,f[N],g[N],ma[N],a[N],pos[N];
void calc(){
	int fd=upper_bound(ma+1,ma+n+1,val)-ma-1;
	int fd2=upper_bound(pos+1,pos+n+1,wz+r)-pos-1;
	fd=min(fd,fd2);
	cout<<val+f[fd]<<" ";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	//LL!
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		sum=0;
		for(int i=1;i<=n;i++){
			g[i]=a[i]-sum;sum+=a[i];
			ma[i]=max(ma[i-1],g[i]);
			f[i]=f[i-1]+a[i];
		}
		while(q--){
			cin>>val>>wz>>r;
			int fd=lower_bound(pos+1,pos+n+1,wz)-pos;
			if(fd==n+1){
				cout<<val<<" ";continue;
			}
			if(fd==1){
				calc();continue;
			}
			L=R=0;bool flag=0;ll dq=wz;
			if(val<a[fd]&&val<a[fd-1]){
				cout<<val<<" ";continue;
			}
			else{
				if(val>=a[fd]&&r>=pos[fd]-wz) dq=pos[fd],L=R=fd,r-=(pos[fd]-wz);
				else if(val>=a[fd-1]&&r>=(pos[fd]-wz+pos[fd]-pos[fd-1])) dq=pos[fd-1],flag=1,L=R=fd-1,r-=(pos[fd]-wz+pos[fd]-pos[fd-1]);
				if(L==0&&R==0){
					cout<<val<<" ";continue;
				}
				val+=a[L];
			}
			while(L>1&&R<n){
				if(!flag&&pos[R+1]-dq>r) break;
				if(flag&&dq-pos[L-1]>r) break;
				if(val<a[R+1]&&val<a[L-1]) break;
				if(!flag){
					r-=pos[R+1]-dq;dq=pos[R+1];
					if(val>=a[R+1]) R++,val+=a[R];
					else flag=1;
				}
				else{
					r-=dq-pos[L-1];dq=pos[L-1];
					if(val>=a[L-1]) L--,val+=a[L];
					else flag=0;
				}
			}
			cout<<val<<" ";
		}
		cout<<"\n";
	}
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
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000


*/