#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;//inf=0x3f3f3f3f3f3f3f03f;
int a[N],x[N],p[N],mu[N],le[N];
struct node{
	int b,y,R;
}w[N];
int n,q;
void solveC()
{
	for(int i=1;i<=n;i++) {
		mu[i]=a[i]-p[i-1];
		mu[i]=max(mu[i-1],mu[i]);
		if(i==1) le[i]=1;
		else le[i]=le[i-1]+(x[i]-x[i-1]);
	}
	for(int i=1;i<=q;i++) {
		int b=w[i].b,y=w[i].y,R=w[i].R;//勇者的攻击力为 bj，位于坐标 yj 处
		if(x[1]-y>R){
			cout<<b<<" ";
			continue;
		}
		R-=(x[1]-y-1);y=x[1]-1; 
		int it=upper_bound(mu+1,mu+n+1,b)-mu-1;int lit=upper_bound(le+1,le+n+1,R)-le-1;
		int fr=min(it,lit);
		cout<<b+p[fr]<<' ';
	}
	cout<<'\n';
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],p[i]=p[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	bool p=1,xt=1;
	for(int i=1;i<=q;i++)  {
		cin>>w[i].b>>w[i].y>>w[i].R;
		if(w[i].y>x[1]) p=0;
		if(i!=1&&w[i].y!=w[i-1].y) xt=0;
	}
	if(p==1)
	{
		solveC();
		return;
	}
	for(int i=1;i<=q;i++)
	{
		int b=w[i].b,y=w[i].y,R=w[i].R;//勇者的攻击力为 bj，位于坐标 yj 处
		int ti=R,r=lower_bound(x+1,x+n+1,y)-x,l=r-1,f=1;
		if(r==n+1) {
			cout<<b<<' ';
			continue;
		}
		while(ti>0)
		{
			if(f==1) {
				if(x[r]-y>ti) {
					break;
				}
				else {
					
					ti-=(x[r]-y);y=x[r];
					if(a[r]<=b) b+=a[r],r++;
					else f=0;
				}
			}
			else {
				if(y-x[l]>ti) break;
				else {
					ti-=(y-x[l]);y=x[l];
					if(a[l]<=b) b+=a[l],l--;
					else f=1;
				}
			}
			if(a[l]>b&&a[r]>b) break;
			if((l==0&&f==0)||(r==n+1&&f==1)) break;
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--) {solve(); }
	return 0;
}
 
