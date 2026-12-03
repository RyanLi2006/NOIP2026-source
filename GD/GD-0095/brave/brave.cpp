#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
const int N=5e5+10,inf=1e18;
int n,q,a[N],x[N];
int pr[N];//从后往前通过i这个位置 
int nx[N];//从前往后通过i这个位置 
int st[2][N][22];//0表示向后，1表示向前走 
int lg[N],s[N];
void init(int n){
	for(int i=n;i>=1;--i){
		st[0][i][0]=nx[i];
		for(int j=1;i+(1<<j)-1<=n;++j){
			st[0][i][j]=max(st[0][i][j-1],st[0][i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=n;i>=1;--i){
		st[1][i][0]=pr[i];
		for(int j=1;i+(1<<j)-1<=n;++j){
			st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<(j-1))][j-1]);
		}
	}
}
inline int que(int op,int l,int r){
	if(l>r) return 0;
	int len=lg[r-l+1];
	return max(st[op][l][len],st[op][r-(1<<len)+1][len]);
}
void solve(){
	cin>>n>>q;
	s[0]=0;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,1,n) pr[i]=a[i]-(s[n]-s[i]),nx[i]=a[i]-s[i-1];
	init(n);
	rep(i,1,n) cin>>x[i];
	x[n+1]=inf,x[0]=-inf;
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;
		int ls=0,op=0,pos=y,l,r,now=b;
		l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
//		cout<<y<<" "<<l<<" "<<r<<"\n";
		while(1){
//			cout<<op<<" "<<t<<" "<<now<<" "<<pos<<"\n";
			if(t<0) break;
			if(op==0){
				if(r>=n+1) break;
				if(now<a[r]){
					t-=x[r]-pos,pos=x[r];
					++ls;
				}
				else{
					int ql=r+1,qr=n,ans=r;
					while(ql<=qr){
						int mid=(ql+qr)>>1;
						if(que(op,r+1,mid)<=now-s[r-1]) ans=mid,ql=mid+1;
						else qr=mid-1;
					}
//					cout<<ans<<"\n";
					if(t<=x[ans]-pos){
						int pp=pos+t,f=upper_bound(x+1,x+n+1,pp)-x-1;
						if(f>=r) now+=s[f]-s[r-1];
						break;
					}
//					cout<<ans<<"\n";
					now+=s[ans]-s[r-1],ls=0;
					if(ans==n) break;
					r=ans+1,t-=x[r]-pos,pos=x[r];
				}
			}
			else{
				if(l<=0) break;
				if(now<a[l]){
					t-=pos-x[l],pos=x[l],++ls;
				}
				else{
					int ql=1,qr=l-1,ans=l;
					while(ql<=qr){
						int mid=(ql+qr)>>1;
						if(que(op,mid,l-1)<=now-(s[n]-s[l])) ans=mid,qr=mid-1;
						else ql=mid+1;
					}
//					cout<<ans<<"\n";
					if(t<=pos-x[ans]){
						int pp=pos-t,f=lower_bound(x+1,x+n+1,pp)-x;
						if(l>=f) now+=s[l]-s[f-1];
						break;
					}
					now+=s[l]-s[ans-1],ls=0;
					if(ans==1) break;
					l=ans-1,t-=pos-x[l],pos=x[l];
				}
			}
			op^=1;
			if(ls>=2) break;
		}
		cout<<now;
		if(q!=0) cout<<" ";
	}	
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	lg[0]=-1;
	rep(i,1,5e5) lg[i]=lg[i/2]+1;
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
3 1
2 2 30
999999976 999999983 999999990
26 999999975 15


0 1
6 1
10 30 19 26 15 19
-172870585 -172870582 -172870579 -172870576 -172870573 -172870570
10 -172870586 528785641381572



0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000

0 1
3 1
30 2 30
-1000000000 0 1000000000
28 999999999 2



0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2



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
*/

