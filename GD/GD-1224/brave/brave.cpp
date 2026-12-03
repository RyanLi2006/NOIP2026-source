#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500005],x[500005],pre[500005],nxt[500005],ppl,nd[500005],sum[500005];
void add(long long st,long long pp){
	pre[pp]=st,nxt[pp]=nxt[st];
	pre[nxt[st]]=pp,nxt[st]=pp;
}
void del(long long pp){
	pre[nxt[pp]]=pre[pp];
	nxt[pre[pp]]=nxt[pp];
}
long long lrsum(long long l,long long r){ return sum[r]-sum[l-1]; }
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	ppl=5e5+2;
	while(T--){
		cin>>n>>q;
		a[0]=a[n+1]=2e18;
		sum[0]=0;
		for(long long i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(long long i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			nd[0]=0;
			for(long long i=1;i<=n;i++){
				nd[i]=max(nd[i-1],max(0ll,a[i]-sum[i-1]));
			}
			for(long long o=1,b,j,R;o<=q;o++){
				cin>>b>>j>>R;
				long long l=1,r=n,res=0,res2=0;
				while(l<=r){
					long long mid=l+((r-l)/2);
					if(x[mid]-j<=R)res=mid,l=mid+1;
					else r=mid-1;
				}
				l=1,r=res,res2=0;
				while(l<=r){
					long long mid=l+((r-l)/2);
					if(nd[mid]<=b)res2=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<b+sum[res2];
				if(o<q)cout<<" ";
			}
			cout<<'\n';
			continue;
		}
		for(long long o=1,b,j,r;o<=q;o++){
			cin>>b>>j>>r;
			for(long long i=1;i<=n;i++)pre[i]=i-1;
			pre[n+1]=n;
			for(long long i=1;i<=n;i++)nxt[i]=i+1;
			nxt[0]=1;
			long long p=lower_bound(x+1,x+1+n,j)-x-1;
			if(p==n){
				cout<<b;
				if(o<q)cout<<" ";
				continue;
			}
			add(p,ppl);
			long long dir=1;
			while(1){
				if(dir==1){
					if(nxt[ppl]==n+1)break;
					if(a[nxt[ppl]]<=b){
						r-=x[nxt[ppl]]-j;
						if(r<0)break;
						b+=a[nxt[ppl]],j=x[nxt[ppl]],del(nxt[ppl]);
					}
					else{
						dir=-dir;
						if(a[pre[ppl]]<=b){
							r-=x[nxt[ppl]]-j+x[nxt[ppl]]-x[pre[ppl]];
							if(r<0)break;
							b+=a[pre[ppl]],j=x[pre[ppl]],del(pre[ppl]);
						}
						else break;
					}
				}
				if(dir==-1){
					if(pre[ppl]==0)break;
					if(a[pre[ppl]]<=b){
						r-=j-x[pre[ppl]];
						if(r<0)break;
						b+=a[pre[ppl]],j=x[pre[ppl]],del(pre[ppl]);
					}
					else{
						dir=-dir;
						if(a[nxt[ppl]]<=b){
							r-=j-x[pre[ppl]]+x[nxt[ppl]]-x[pre[ppl]];
							if(r<0)break;
							b+=a[nxt[ppl]],j=x[nxt[ppl]],del(nxt[ppl]);
						}
						else break;
					}
				}
			}
			cout<<b;
			if(o<q)cout<<" ";
		}
		cout<<'\n';
	}
} 
/*
12 1
5 5
1 2 3 4 5
-9 -3 -1 1 10
1 -7 8
4 -10 11
6 11 123321123
1 -2 1233211234567
3 0 3
ans:1 14 6 1 6
*/
