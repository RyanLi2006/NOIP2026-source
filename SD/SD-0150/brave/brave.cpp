#include<bits/stdc++.h>
#define ls(u) ((u)<<1)
#define rs(u) (((u)<<1)|1)
#define pcnt(n) __builtin_popcount(n)
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
const ll N=2e5+5,INF=0x3f3f3f3f3f3f3f;
struct S{
	ll a,x;
	bool operator < (const S&m)const{
		if(x!=m.x)return x<m.x;
		else return a<m.a;
	}
}w[N];
ll n,q,b,y,d,x[N],a[N],mn[N],s[N],mx;
void solve(){
	cin>>n>>q;mx=0;for(int i=0;i<=n+1;i++)s[i]=0; 
	for(int i=1;i<=n;i++)cin>>w[i].a;for(int i=1;i<=n;i++)cin>>w[i].x;
	sort(w+1,w+n+1);
	for(int i=1;i<=n+1;i++)x[i]=w[i].x,a[i]=w[i].a,mx=max(mx,a[i]),s[i]=a[i]+s[i-1];
	x[0]=-INF,a[0]=INF,x[n+1]=INF,a[n+1]=INF;
	while(q--){
		cin>>b>>y>>d;
		ll st=b,r=upper_bound(x,x+n+2,y)-x,l=r-1,f=1,fl=0;
		while(d>=0&&(a[l]<=b||b>=a[r])){
			if(f==0){
				d-=y-x[l],y=x[l];
				if(d<0)break;
				if(a[l]<=b)b+=a[l],l--;
				else if(l==0)break;
				else f=1;
			}
			if(f==1){
				d-=x[r]-y,y=x[r];
				if(d<0)break;
				if(a[r]<=b)b+=a[r],r++;
				else if(r==INF)break;
				else f=0;
			}
			if(b>=mx){fl=1;break;}
		}
		if(fl){
			if(f)r=upper_bound(x,x+n+2,y+d)-x-1,l=lower_bound(x,x+n+2,y)-x;
			else l=lower_bound(x,x+n+2,y-d)-x-1,r=upper_bound(x,x+n+2,y)-x-2;
			cout<<b+s[r]-s[l];
		}
		else cout<<b;
		cout<<" \n"[q==0];
	}
}
void solve1(){
	cin>>n>>q;for(int i=0;i<=n+1;i++)s[i]=0,mn[i]=0; 
	for(int i=1;i<=n;i++)cin>>w[i].a;for(int i=1;i<=n;i++)cin>>w[i].x;
	sort(w+1,w+n+1);
	for(int i=1;i<=n;i++)x[i]=w[i].x,a[i]=w[i].a;
	for(int i=1;i<=n;i++)mn[i]=max(mn[i-1],a[i]-s[i-1]),s[i]=a[i]+s[i-1];
	while(q--){
		cin>>b>>y>>d;//这里找最大使x[i]-y<=d且mn[i]<=b的点，因此我们先截断到x[i]-y<=d的位置
		ll lim=upper_bound(x+1,x+n+1,y+d)-x-1,pos=upper_bound(mn+1,mn+lim+1,b)-mn-1; 
		cout<<b+s[pos]<<" \n"[q==0];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	if(15<=c&&c<=17)while(T--)solve1();
	else while(T--)solve();
	return 0;
}
