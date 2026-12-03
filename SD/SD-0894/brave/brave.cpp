#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int c,T,n,Q,a[N],x[N];
void solve1(){
	while(Q--){
		int pre,be,lim;
		cin>>pre>>be>>lim;
		int p=upper_bound(x+1,x+1+n,be)-x;
		if(p>n){cout<<pre<<" ";continue;}
		int pp=p,idx=p,nxt=p,l=p-1,r=p,type=0;lim-=x[p]-be;
		while(lim>=abs(x[idx]-x[nxt])){
//			printf("%lld : (%lld,%lld)%lld,%lld,%lld\n",lim,l,r,idx,nxt,pre);
			lim-=abs(x[idx]-x[nxt]);
			if(pre>=a[nxt]){
				pre+=a[nxt];
				pp=idx;
				idx=nxt;
				if(!type)r=++nxt;
				else l=--nxt;
			}else{
				pp=idx;
				idx=nxt;
				if(!type)nxt=l;
				else nxt=r;
				type^=1;
			}
			if(pp==nxt||nxt>n||nxt<1)break;
		}
		cout<<pre<<" ";
	} 
}
void solve2(){
	while(Q--){
		int pre,be,lim;
		cin>>pre>>be>>lim;
		lim-=x[1]-be;
		int it=1,ans=0;
		while(a[it]<=pre&&lim>=0){
			pre+=a[it];
			it++;
			lim-=x[it]-x[it-1];
		}
		cout<<pre<<" ";
	} 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>T; 
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=0&&c<=9){
			solve1();
		}else if(c>=15&&c<=17){
			solve2();
		}else solve1();
		cout<<'\n';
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
4 5 1000000000000

*/
