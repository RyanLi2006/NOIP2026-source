#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 10;
long long a[maxn],v[maxn];
bool vis[maxn];
long long limited[maxn];
int n,q;
int c,t;
long b,y,r;
int head1=1,tail1,head2=1,tail2;
long long maxm = -2e9-10;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		maxm = -2e9-10;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>v[i];
			maxm=max(maxm,v[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int nw=lower_bound(a+1,a+1+n,y)-a-1;
			//cout<<endl<<nw<<"NOIP2026rp++!!!!!"<<endl;
			/*for(int i=nw+1;i<=n;i++){
				vis[i]=false;
				if(i==nw+1){
					limited[i]=v[i];
				}else{
					limited[i]=max(limited[i-1],v[i]);
				}
			}
			for(int i=nw;i>=1;i--){
				vis[i]=false;
				if(i==nw){
					limited[i]=v[i];
				}else{
					limited[i]=max(limited[i+1],v[i]);
				}
			}*/
			for(int i=1;i<=n;i++){
				vis[i]=false;
			}
			nw++;
			if(nw<1 || nw>n){
				cout<<b<<' ';
				continue;
			}
			long long he=y;
			long long nxt=a[nw];
			bool der=false;
			while(r>=abs(nxt-he)){
				if(b>=v[nw]){
					b+=v[nw];
					r-=(abs(he-nxt));
					he=nxt;
					if(nw==1 && der) break;
					if(nw==n && !der) break;
					if(der){
						nxt=a[--nw];
					}else{
						nxt=a[++nw];
					}
				}else{
					if(vis[nw]){
						break;
					}
					vis[nw]=true;
					der=!der;
					he=nxt;
					if(nw==1 && der) break;
					if(nw==n && !der) break;
					if(der){
						nxt=a[--nw];
					}else{
						nxt=a[++nw];
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
