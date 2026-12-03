#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q,nxt[N][20];
ll s[N],a[N],t[N],mx1[N],mx2[N];
void solve(){
	cin>>n>>q,mx1[n+1]=0;
	for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>t[i];
	for(int i=1;i<=n;++i)mx2[i]=max(mx2[i-1],a[i]);
	for(int i=n;i>=1;--i)mx1[i]=max(mx1[i+1],a[i]);
	for(int i=1;i<=q;++i){
		ll b,y,R;
		cin>>b>>y>>R;
		if(y>t[n]){cout<<b<<" \n"[i==q];continue;}
		int p=lower_bound(t+1,t+n+1,y)-t; 
		int l=p-1,r=p,dir=1;ll now=y;
		while(true){
			if(a[r]>b&&a[l]>b)break;
			if(dir==1){
				if(r>n)break;
				ll d=abs(t[r]-now);
				if(R<d)break;R-=d,now=t[r];
				
				if(mx1[r]<=b){
					int p=r,q=n,mid,res;
					while(p<=q){
						mid=(p+q>>1);
						if(abs(t[mid]-t[r])<=R)res=mid,p=mid+1;
						else q=mid-1;
					}
					b+=s[res]-s[r-1];
					break;
				}
				
				if(a[r]<=b){
					b+=a[r],++r;
				}else dir=0;
				if(r>n)break;
			}else{
				if(l<1)break;
				ll d=abs(t[l]-now);
				if(R<d)break;R-=d,now=t[l];
				
				if(mx2[l]<=b){
					int p=1,q=l,mid,res;
					while(p<=q){
						mid=(p+q>>1);
						if(abs(t[l]-t[mid])<=R)res=mid,q=mid-1;
						else p=mid+1;
					}
					b+=s[l]-s[res-1];
					break;
				}
				
				if(a[l]<=b){
					b+=a[l],--l;
				}else dir=1;
				if(l<1)break;
			}
		} 
		cout<<b<<" \n"[i==q];
	}
}
int stk[N],top;
ll mx[N][20],sum[N][20];
void solve2(){
	cin>>n>>q,s[0]=0;
	for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>t[i];
	for(int i=1;i<=n;++i){
		while(top&&a[stk[top]]<=a[i])
			nxt[stk[top]][0]=i,--top;
		stk[++top]=i;
	}
	while(top)nxt[stk[top]][0]=n+1,--top;
	for(int i=1;i<=n;++i)sum[i][0]=a[i],mx[i][0]=a[i];
	for(int j=1;j<=19;++j)for(int i=1;i<=n;++i){
		int p=nxt[i][j-1];
		nxt[i][j]=nxt[p][j-1];
		sum[i][j]=sum[p][j-1]+sum[i][j-1];
		mx[i][j]=max(mx[i][j-1],mx[p][j-1]-sum[p][j-1]);
	}
	for(int i=1;i<=q;++i){
		ll b,y,R;cin>>b>>y>>R;
		if(R<t[1]-y){cout<<b<<" \n"[i==q];continue;}
		int p=t[1];y=t[1];
		for(int j=19;j>=0;--j)if(nxt[p][j]<=n){
			if(mx[p][j]<=b&&t[nxt[p][j]]-y<=R){
				b+=sum[p][j],R-=t[nxt[p][j]]-y;
				p=nxt[p][j],y=t[p];
			}
		}
		if(a[p]>b||p==n&&a[n]<=b){cout<<b<<" \n"[i==q];continue;}
		int l=p,r=nxt[p][0]-1,mid,res=0;
		while(l<=r){
			mid=(l+r>>1);
			if(t[mid]-t[p]<=R)res=mid,l=mid+1;
			else r=mid-1;
		}
		b+=s[res]-s[p-1];
		cout<<b<<" \n"[i==q];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	int c,t;cin>>c>>t;
	while(t--)solve();
//	if(c>=15&&c<=17)while(t--)solve2();
//	else while(t--)solve(); 
	return 0;
}
/*
0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2

8 8 8 8 4 4
*/
