#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
ll a[500010],s[500010],st[500010][20],p[500010],suc[500010][20];
unordered_map<ll,int>mp;
const ll inf=1e18,pp=1e7;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);cout.tie(0);
	int _;cin>>_>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],suc[i][0]=st[i][0]=a[i];
		for(int i=1;i<=n;i++)cin>>p[i];
		for(int j=1;j<=19;j++)
			for(int i=1;i+(1<<j)<=n+1;i++){
				ll ss=st[i][j-1]+s[i+(1<<j-1)-1]-s[i-1];
				if(ss>=st[i+(1<<j-1)][j-1])st[i][j]=st[i][j-1];
				else st[i][j]=st[i][j-1]+st[i+(1<<j-1)][j-1]-ss;
			}
		for(int j=1;j<=19;j++)
			for(int i=(1<<j);i<=n;i++){
				ll ss=suc[i][j-1]+s[i]-s[i-(1<<j-1)];
				if(ss>=suc[i-(1<<j-1)][j-1])suc[i][j]=suc[i][j-1];
				else suc[i][j]=suc[i][j-1]+suc[i-(1<<j-1)][j-1]-ss;
			}
		while(q--){
			mp.clear();
			ll b,y,r;cin>>b>>y>>r;
			int x=lower_bound(p+1,p+1+n,y)-p;
			if(x==n+1){cout<<b<<' ';continue;}
			r-=p[x]-y;
			ll l=x-1,rr=x+1,op=1;
			if(r<0){cout<<b<<' ';continue;}
			if(a[x]>b){
				if(x==1||a[x-1]>b||r<p[x]-p[x-1]){cout<<b<<' ';continue;}
				r-=p[x]-p[x-1];
				op=0;
				l=x-2;rr=x;
				b+=a[x-1];
			}else b+=a[x];
			while(r>0){
				if(mp.count(l*pp+rr+op*inf))break;
				mp[l*pp+rr+op*inf]=1;
				if(op){
					r-=p[rr-1]-p[l+1];
					for(int i=0;~i;)if(rr+(1<<i)<=n+1){
						if(p[rr+(1<<i)-1]-p[rr-1]>r){i--;continue;}
						if(st[rr][i]<=b){
							r-=p[rr+(1<<i)-1]-p[rr-1];
							b+=s[rr+(1<<i)-1]-s[rr-1];
							rr+=(1<<i);
							i++;
						}else i--;
					}else i--;
					if(rr==n+1)break;
					op^=1;
					r-=(p[rr]-p[rr-1])*2ll;
				}else{
					r-=p[rr-1]-p[l+1];
					for(int i=0;~i;)if(l-(1<<i)>=0){
						if(p[l+1]-p[l-(1<<i)+1]>r){i--;continue;}
						if(suc[l][i]<=b){
							r-=p[l+1]-p[l-(1<<i)+1];
							b+=s[l]-s[l-(1<<i)];
							l=l-(1<<i);
							i++;
						}else i--;
					}else i--;
					if(l==0)break;
					op^=1;
					r-=(p[l+1]-p[l])*2ll;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
3 6
2 2 30
999999976 999999983 999999990
4 999999977 5
4 999999977 6
4 999999977 7
4 999999977 12
4 999999977 13
4 999999977 14

*/
