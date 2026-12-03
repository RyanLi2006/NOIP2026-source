#include<iostream>
#include<algorithm>
using namespace std;
int c,t;
int n,q;
int a[(int)5e5+5];
int x[(int)5e5+5];
long long s[(int)5e5+5];
long long st1[20][(int)5e5+5],st2[20][(int)5e5+5];
int tab[(int)5e5+5];
long long qry1(int l,int r){
	int maxlog=tab[r-l+1];
	return max(st1[maxlog][l],st1[maxlog][r-(1<<maxlog)+1]);
}
long long qry2(int l,int r){
	int maxlog=tab[r-l+1];
	return max(st2[maxlog][l],st2[maxlog][r-(1<<maxlog)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	tab[1]=0;
	for(int i=2;i<=5e5;i++) tab[i]=tab[i/2]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) st1[0][i]=a[i]-s[i-1],st2[0][i]=a[i]+s[i];
		for(int j=1;j<=19;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<j-1)]);
				st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<j-1)]);
			}
		}
		long long bj,rj;
		int yj;
		while(q--){
			cin>>bj>>yj>>rj;
			int pl=lower_bound(x+1,x+n+1,yj)-x-1;
			int pr=pl+1;
			bool now=1,flag=false;
			while(rj>=0){
				if(now){
					if(pr==n+1) break;
					if(bj<a[pr]){
						if(flag) break;
						flag=true;
						rj-=x[pr]-yj;
						yj=x[pr];
						now^=1;
						continue;
					}
					if(yj+rj<x[pr]) break;
					int l=pr,r=n;
					while(l<r){
						int mid=(l+r+1)>>1;
						if(x[mid]<=yj+rj&&bj>=qry1(pr,mid)+s[pr-1]) l=mid;
						else r=mid-1;
					}
					bj+=s[l]-s[pr-1];
					pr=l+1;
					if(pr==n+1) break;
					rj-=x[pr]-yj;
					yj=x[pr];
				}else{
					if(pl==0) break;
					if(bj<a[pl]){
						if(flag) break;
						flag=true;
						rj-=yj-x[pl];
						rj=x[pl];
						now^=1;
						continue;
					}
					if(yj-rj>x[pl]) break;
					int l=1,r=pl;
					while(l<r){
						int mid=(l+r)>>1;
						if(x[mid]>=yj-rj&&bj>=qry2(mid,pl)-s[pl]) r=mid;
						else l=mid+1;
					}
					bj+=s[pl]-s[l-1];
					pl=l-1;
					if(pl==0) break;
					rj-=yj-x[pl];
					yj=x[pl];
				}
				now^=1;
			}
			cout<<bj<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

