#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,Mod=998244353;
int c,t;
int a[N],x[N],p[N],g[N];
struct node{
	int val,id;
}qwq[N];
bool cmp(node x,node y){
	return x.val<y.val;
}
void solve(){
	if(c>=0&&c<=9){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			p[i]=a[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				a[i]=p[i];
				g[i]=0;
			}
			int lll=1,rrr=n+1;
			while(lll<rrr){
				int mid=(lll+rrr)/2;
				if(x[mid]<y)
					lll=mid+1;
				else
					rrr=mid;
			}
			int nxt=lll,qwq=y,op=1;
			for(;;){
				if(abs(qwq-x[nxt])>r)
					break;
				if(nxt==0||nxt>n)
					break;
				if(a[nxt]>b&&b==g[nxt])
					break;
				r-=abs(qwq-x[nxt]);
				qwq=x[nxt];
				if(a[nxt]<=b){
					b+=a[nxt];
					a[nxt]=0;
				}
				else{
					op*=-1;
					g[nxt]=b;
				}
				nxt+=op;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	if(c==15||c==16||c==17){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			p[i]=p[i-1]+a[i];
		for(int i=1;i<=n;i++){
			qwq[i].id=i;
			qwq[i].val=a[i]-p[i-1];
		}
		sort(qwq+1,qwq+n+1,cmp);
		g[n]=qwq[n].id;
		g[n+1]=n+1;
		g[0]=1;
		for(int i=n-1;i>=1;i--)
			g[i]=min(g[i+1],qwq[i].id);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int ll=0,rr=n+1;
			while(ll<rr){
				int mid=(ll+rr)/2;
				if(x[mid]-y<=r)
					ll=mid+1;
				else
					rr=mid;
			}
			int lll=0,rrr=n+1;
			while(lll<rrr){
				int mid=(lll+rrr)/2;
				if(b>=qwq[mid].val)
					lll=mid+1;
				else
					rrr=mid;
			}
			int awa=min(ll,g[lll])-1;
			int ans=b+p[awa];
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
