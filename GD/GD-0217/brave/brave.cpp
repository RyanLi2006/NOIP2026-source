#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
int get(int tmp){// xiaoyudengyushei
	int l=1,r=n;
	if (tmp>x[n]) return n+1;
	while (l<r){
		int mid=l+r>>1;
		if (x[mid]<tmp) l=mid+1;
		else r=mid;
	}return l;
}
void work(){
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];x[n+1]=1e16;x[0]=-1e16;
	while (q--){
		int b,y,r;cin>>b>>y>>r;
		int p=get(y),ll=p-1,rr=p;
		r-=x[p]-y;
		while (p<=n){
			r-=x[rr]-x[p];p=rr;
			if (r<0) break ;
			if (b>=a[p]) b+=a[p],rr++;
			else {
				int f=0,bb=b;
				while (p>=1){
					r-=x[p]-x[ll];p=ll;
					if (r<0){
						f=1;break ;
					}
					if (b>=a[p]) b+=a[p],ll--;
					else break ;
				}if (f||b==bb) break ;
			}
		}cout<<b<<" ";
//		if (q!=0) cout<<" ";
	}cout<<endl;
}
int s[N],mn[N];
int get1(int tmp){// daodijigeweizhihou
	int l=1,r=n;
	if (tmp>=mn[n]) return n;
	while (l<r){
		int mid=l+r>>1;
		if (mn[mid]<=tmp) l=mid+1;
		else r=mid;
	}return l-1;
}
void work1(){
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];x[n+1]=1e16;x[0]=-1e16;
	for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	mn[0]=LONG_LONG_MIN;
	for (int i=1;i<=n;i++){
		mn[i]=max(mn[i-1],a[i]-s[i-1]);
		//cout<<mn[i]<<" ";
	}//cout<<endl;
	while (q--){
		int b,y,r;cin>>b>>y>>r;
		int p=get(y+r);
		if (y+r<x[p]) p--;
		//cout<<p<<" "<<get1(b)<<" ";
		cout<<min(b+s[p],b+s[get1(b)])<<" ";
//		if (q!=0) cout<<" ";
	}cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	if (c>=15&&c<=17) while (t--) work1();
	else while (t--) work();
	return 0;
}
/*
1 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
