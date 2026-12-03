//蒋沐辰
//SN-0200
//西安市铁一中学
#include<bits/stdc++.h>
#define ll long long
#define O1145 ios::sync_with_stdio(false);
#define O1919 cin.tie(0),cout.tie(0);
#define endl "\n"
using namespace std;
const int N=5e5+5;
int c,T,n,Q;
int nxt[2][N][19];
int a[N],x[N];
ll q[N];
signed main(){
	O1145 O1919
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i],q[i]=q[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<n;i++){
			nxt[0][i][0]=max(a[i],a[i+1]-a[i]);
			nxt[1][i][0]=max(a[i],a[i-1]-a[i]);
		}
		for(int i=1;i<=18;i++)
			for(int j=1;j+(1<<i)<=n;j++)
				nxt[0][j][i]=max(nxt[0][j][i-1]*1ll,nxt[0][j+(1<<(i-1))][i-1]-(q[j+(1<<(i-1))-1]-q[j-1]));
		for(int i=1;i<=18;i++)
			for(int j=n;j-(1<<i)>=1;j--)
				nxt[1][j][i]=max(nxt[1][j][i-1]*1ll,nxt[1][j-(1<<(i-1))][i-1]-(q[j]-q[j-(1<<(i-1))]));
		while(Q--){
			ll g;int p;ll t;cin>>g>>p>>t;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(p<=x[mid])r=mid-1;
				else l=mid+1; 
			}
			int now=r+1;
			if(now>n){cout<<g<<" ";continue;}
			t-=x[now]-p;
			l=now-1,r=now+1;
			int op=0;
			int lst=0;
			while(t>=0){
				if(now<1||now>n)break;
				if(g<a[now]){
					if(lst)break;
					lst=1;
					op=!op;
					if(op==1)t-=x[now]-x[l],r=now,now=l;
					else t-=x[r]-x[now],l=now,now=r;
					if(now<1||now>n)break;
					continue;
				}
				lst=0;
				ll pls=a[now];
				for(int i=18;i>=0;i--){
					int P;
					if(op==0)P=now+(1<<i);
					else P=now-(1<<i);
					if(P>0&&P<=n&&t>=abs(x[P]-x[now])&&nxt[op][now][i]<=g+pls-a[now]){
						if(op==0)pls+=q[now+(1<<i)]-q[now];
						else pls+=q[now-1]-q[now-(1<<i)-1];
						t-=abs(x[P]-x[now]);
						now=P;
					}
				}
				g+=pls;
				if(now==n||now==1)break;
				if(op==0){
					r=now+1;
					t-=(x[r]-x[now]);
					t-=(x[r]-x[l]);
					now=l;
					op=!op;
				}
				else{
					l=now-1;
					t-=(x[now]-x[l]);
					t-=(x[r]-x[l]);
					now=r;
					op=!op;
				}
			}
			cout<<g<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//数据放水点吧求求了 
