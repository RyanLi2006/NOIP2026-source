#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int n,q,a[maxn],x[maxn],att,pos,t,p,sta[3],fx,vis[maxn],sum[maxn],xu[maxn],b[maxn],len,id[maxn];
void check(int x,int y){
	if(x>=y) att+=y;
	else fx=-fx;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(C<=9){
			while(q--){
				for(int i=1;i<=n;i++) vis[i]=0;
				cin>>att>>pos>>t;
				fx=1;
				p=lower_bound(x+1,x+n+1,pos)-x;
				vis[p]=1;
				if(p==n+1){
					cout<<att<<' ';
					continue;
				}
				t-=x[p]-pos;
				if(t<0){
					cout<<att<<' ';
					continue;
				}
				check(att,a[p]);
				sta[0]=sta[1]=sta[2]=-1;
				while(1){
					int last=p;
					while(vis[p]&&p<=n&&p>=1) p+=fx;
					if(p>n||p<1) break;
					t-=abs(x[last]-x[p]);
					if(t<0) break;
					if(att>=a[p]) vis[p]=1;
					check(att,a[p]);
					sta[0]=sta[1],sta[1]=sta[2],sta[2]=att;
					if(sta[0]==sta[1]&&sta[1]==sta[2]) break;
				}
				cout<<att<<' ';
			}
			cout<<"\n";
		}
		else if(C<=12){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			while(q--){
				for(int i=1;i<=n;i++) vis[i]=0;
				cin>>att>>pos>>t;
				fx=1;
				p=lower_bound(x+1,x+n+1,pos)-x;
				vis[p]=1;
				if(p==n+1){
					cout<<att<<' ';
					continue;
				}
				t-=x[p]-pos;
				if(t<0){
					cout<<att<<' ';
					continue;
				}
				check(att,a[p]);
				sta[0]=sta[1]=sta[2]=-1;
				while(1){
					int last=p;
					p+=fx;
					if(att>=30){
						if(fx==1) att+=sum[n]-sum[p-1];
						else att+=sum[p];
						break;
					}
					while(vis[p]&&p<=n&&p>=1) p+=fx;
					if(p>n||p<1) break;
					t-=abs(x[last]-x[p]);
					if(t<0) break;
					if(att>=a[p]) vis[p]=1;
					check(att,a[p]);
					sta[0]=sta[1],sta[1]=sta[2],sta[2]=att;
					if(sta[0]==sta[1]&&sta[1]==sta[2]) break;
				}
				cout<<att<<' ';
			}
			cout<<"\n";
		}
		else{
			len=0;
			for(int i=1;i<=n;i++) xu[i]=max(0ll,a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
			b[++len]=xu[1],id[len]=1;
			for(int i=2;i<=n;i++) if(xu[i]>b[len]) b[++len]=xu[i],id[len]=i;
			b[++len]=1e9+1,id[len]=n+1;
			while(q--){
				cin>>att>>pos>>t;
				p=upper_bound(x+1,x+n+1,pos+t)-x-1;
				p=min(p,id[upper_bound(b+1,b+len+1,att)-b]-1);
				cout<<att+sum[p]<<' ';
			}
			cout<<"\n";
		}
	}
	return 0;
}
