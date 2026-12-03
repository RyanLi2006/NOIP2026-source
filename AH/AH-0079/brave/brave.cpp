#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=(j);i<=(k);i++)
using namespace std;

inline int read(){
	int f=1,ans=0;
	char c=getchar_unlocked();
	while(c<48||c>57){
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>=48&&c<=57){
		ans=ans*10+c-48;
		c=getchar_unlocked();
	}
	return ans*f;
}

const int M=500010,inf=1e18;
int n,cid,T,a[M],x[M],pre[M],sum[M],ft[M],bk[M];
int q;
vector<pair<int,int> > s;
void init(){
	s.clear();
	
}
void del(int x){
	bk[ft[x]]=bk[x];
	ft[bk[x]]=ft[x];
}
signed main(){
	//~ double st=clock();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read();T=read();
	while(T--){
		init();
		n=read(),q=read();
		int las=-inf;
		For(i,1,n){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
			pre[i]=a[i]-sum[i-1];
			if(pre[i]>las){s.push_back({pre[i],i});las=pre[i];}
		}
		s.push_back({inf,n+1});
		For(i,1,n) x[i]=read(); 
		while(q--){
			int c=read(),st=read(),r=read();
			if(st>x[n]){printf("%lld ",c);continue;}
			if(cid>=15&&cid<=17){
				int temp=upper_bound(s.begin(),s.end(),make_pair(c,inf))-s.begin();
				int p1=s[temp].second-1,p2=upper_bound(x+1,x+1+n,r+st)-x-1;
				int p=min(p1,p2);
				printf("%lld ",c+sum[p]);
				continue;
			}
			
			For(i,1,n) ft[i]=i-1,bk[i]=i+1;
			int cur=0,d=1,cnt=inf,p=lower_bound(x+1,x+1+n,st)-x;
			if(x[p]-st>r) { printf("%lld ",c);continue; }
			cur=x[p]-st;
			if(c>=a[p]) { c+=a[p],del(p),cnt=1; }
			else {
				if(x[p]-x[p-1]>r-cur||c<a[p-1]) { printf("%lld ",c);continue; }
				d=-1;cur+=x[p]-x[p-1];p--;c+=a[p];del(p);cnt=1;
			}
			while(1){
				if(d==1){
					if(x[bk[p]]-x[p]>r-cur||bk[p]==n+1) break;
					cur+=x[bk[p]]-x[p];p=bk[p];
					if(c>=a[p]){
						cnt++;c+=a[p];
						del(p);
					}
					else{
						if(!cnt) break;
						else {
							d=-1;cnt=0;
						}
					}
				}
				else{
					if(x[p]-x[ft[p]]>r-cur||ft[p]==0) break;
					cur+=x[p]-x[ft[p]];p=ft[p];
					if(c>=a[p]){
						cnt++;c+=a[p];
						del(p);
					}
					else{
						if(!cnt) break;
						else {
							d=1;cnt=0;
						}
					}
				}
			}
			printf("%lld ",c);
		}
		puts("");
	}
	//~ double ed=clock();
	//~ cerr<<ed-st<<"ms";
	return 0;
}
