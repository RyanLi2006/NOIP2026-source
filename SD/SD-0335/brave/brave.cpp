#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int c,t,n,q,a[500010],x[500010],l[500010],r[500010],qian[500010],pos[500010];
bool vis[500010];
bool direct;
void pre(){
	for(int i=0;i<=n+1;i++)vis[i]=0;
	direct=1;
	x[0]=-INF;
	x[n+1]=INF;
	r[0]=1;
	l[n+1]=n;
	r[n+1]=n+1;
	for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		int b,y,tim;
		if(c<=9){
			while(q--){
			cin>>b>>y>>tim;
			pre();
			int nxt=lower_bound(x,x+n+2,y)-x;
			int now=y;
			while(nxt>=1&&nxt<=n&&abs(x[nxt]-now)<=tim){
				tim-=abs(x[nxt]-now);
				now=x[nxt];
				if(a[nxt]>b){
					if(vis[nxt])break;
					vis[nxt]=1;
					direct^=1;
					nxt=(direct?r[nxt]:l[nxt]);
				}
				else{
					b+=a[nxt];
					r[l[nxt]]=r[nxt];
					l[r[nxt]]=l[nxt];
					nxt=(direct?r[nxt]:l[nxt]);
				}
			}
		cout<<b<<' ';	
		}
		cout<<endl;
	}
	else if(c>=15&&c<=17){
		int maxx=a[1];
			qian[0]=0;
			pos[1]=a[1];
			for(int i=1;i<=n;i++)qian[i]=qian[i-1]+a[i];
			for(int i=2;i<=n;i++){
				maxx=max(maxx,a[i]-qian[i-1]);
				pos[i]=maxx;
			}
			pos[n+1]=INF;
			x[n+1]=INF;
			while(q--){
				cin>>b>>y>>tim;
				int end=min(upper_bound(pos+1,pos+n+2,b)-pos-1,upper_bound(x+1,x+n+2,y+tim)-x-1);
				cout<<b+qian[end]<<' ';
			}
			cout<<endl;
		}
	}
	return 0;
}

