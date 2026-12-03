#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int n,m,x,a[N],b[N],pre[N],suf[N];
int good,type;
struct stu{
	int l,r;
	int t,x;
	bool ok;
}p[N];
int stk[N],top;
vector<int>P[N];
int pval(int x){
	if(x<=n)return a[x]-pre[x-1];
	x-=n;
	return p[x].x-pre[p[x].r];
}
int sval(int x){
	if(x<=n)return a[x]-suf[x+1];
	x-=n;
	return p[x].x-suf[p[x].l];
}
void rsolve(){
	for(int i=1;i<=m;i++)
	{
		if(p[i].x<a[p[i].l-1]&&p[i].x<a[p[i].r+1]&&!p[i].ok)p[i].ok=true,good++;
		if(p[i].ok)continue;
		P[p[i].r+1].push_back(i);
	}
	for(int i=n;i>=1;i--)
	{
		while(top&&pval(i)>=pval(stk[top]))top--;
		stk[++top]=i;
		for(int it:P[i]){
			int l=0,r=top+1,mid;
			while(l+1<r){
				mid=(l+r)>>1;
				if(pval(stk[mid])>pval(it+n)){
					l=mid;
				}else r=mid;
			}
			if(l==0){
				if(b[n]-b[p[it].r]<=p[it].t){
					p[it].ok=true;
					good++;
					p[it].x+=pre[n]-pre[p[it].r];
				}else{
					p[it].ok=true;
					good++;
					p[it].x+=pre[upper_bound(b+1,b+1+n,b[p[it].r]+p[it].t)-b-1]-pre[p[it].r];
				}
			}else{
				l=stk[l];
				if(b[l]-b[p[it].r]<=p[it].t){
					p[it].x+=pre[l-1]-pre[p[it].r];
					p[it].t-=b[l]-b[p[it].r];
					p[it].r=l-1;
					p[it].t-=b[l]-b[p[it].l];
					if(p[it].t<=0)p[it].ok=true,good++;
				}else{
					p[it].ok=true;
					good++;
					p[it].x+=pre[upper_bound(b+1,b+1+n,b[p[it].r]+p[it].t)-b-1]-pre[p[it].r];
				}
			}
		}
		P[i].resize(0);
	}
	top=0;
}
void lsolve(){
	for(int i=1;i<=m;i++)
	{
		if(p[i].x<a[p[i].l-1]&&p[i].x<a[p[i].r+1]&&!p[i].ok)p[i].ok=true,good++;
		if(p[i].l==1&&!p[i].ok)p[i].ok=true,good++;
		if(p[i].ok)continue;
		P[p[i].l-1].push_back(i);
	}
	for(int i=1;i<=n;i++)
	{
		while(top&&sval(i)>=sval(stk[top]))top--;
		stk[++top]=i;
		for(int it:P[i]){
			int l=0,r=top+1,mid;
			while(l+1<r){
				mid=(l+r)>>1;
				if(sval(stk[mid])>sval(it+n)){
					l=mid;
				}else r=mid;
			}
			if(l==0){
				if(b[p[it].l]-b[1]<=p[it].t){
					p[it].ok=true;
					good++;
					p[it].x+=pre[p[it].l-1];
				}else{
					p[it].ok=true;
					good++;
					p[it].x+=pre[p[it].l-1]-pre[lower_bound(b+1,b+1+n,b[p[it].l]-p[it].t)-b-1];
				}
			}else{
				l=stk[l];
				if(b[p[it].l]-b[l]<=p[it].t){
					p[it].x+=pre[p[it].l-1]-pre[l];
					p[it].t-=b[p[it].l]-b[l];
					p[it].l=l+1;
					p[it].t-=b[p[it].r]-b[l];
					if(p[it].t<=0)p[it].ok=true,good++;
				}else{
					p[it].ok=true;
					good++;
					p[it].x+=pre[p[it].l-1]-pre[lower_bound(b+1,b+1+n,b[p[it].l]-p[it].t)-b-1];
				}
			}
		}
		P[i].resize(0);
	}
	top=0;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>b[i];
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--)
		suf[i]=suf[i+1]+a[i];
	b[0]=-1e9-1;
	good=type=0;
	for(int i=1;i<=m;i++)
	{
		cin>>p[i].x>>x>>p[i].t;
		p[i].l=lower_bound(b+1,b+1+n,x)-b;
		p[i].r=p[i].l-1;
		p[i].ok=false;
		p[i].t+=x-b[p[i].r];
		if(p[i].r==n){
			p[i].ok=true;
			good++;
		}
	}
	while(good<m){
		if(type)lsolve();
		else rsolve();
		type^=1;
	}
	for(int i=1;i<=m;i++)
		cout<<p[i].x<<" ";
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
