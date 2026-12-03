#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+4;
const ll inf=1e18;
ll c,t,n,q,a[N],x[N],f[N],pre[N],nxt[N];
void init(){
	nxt[0]=1;
	for(int i=1;i<=n;i++){
		pre[i]=i-1;
		nxt[i]=i+1;
	}
	pre[n+1]=n;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		init();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-inf;
		x[n+1]=inf;
		if(c<=9){
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				init();
				ll id=upper_bound(x+1,x+n+1,y)-x,now=x[id]-y,op=1,cnt=0;
				while(now<=r){
					if(b>=a[id]){
						b+=a[id];
						pre[nxt[id]]=pre[id];
						nxt[pre[id]]=nxt[id];
						cnt=0;
					}else{
						op^=1;
						cnt++;
						if(cnt>=2){
							break;
						}
					}
					ll lst=id;
					if(op){
						id=nxt[id];
					}else{
						id=pre[id];
					}
					now+=abs(x[id]-x[lst]);
				}
				cout<<b<<' ';
			}
		}else if(c>=15&&c<=17){
			ll now=0;
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
				nxt[i]=(i==1)?0:(nxt[i-1]+x[i]-x[i-1]);
				f[i]=f[i-1];
				if(now<a[i]){
					f[i]+=a[i]-now;
					now=(a[i]<<1);
				}else{
					now+=a[i];
				}
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				r-=x[1]-y;
				if(r<0){
					cout<<b<<' ';
					continue;
				}
				ll p1=upper_bound(f+1,f+n+1,b)-f-1;
				ll p2=upper_bound(nxt+1,nxt+n+1,r)-nxt-1;
				cout<<b+pre[min(p1,p2)]<<' ';
			}
		}else{
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
