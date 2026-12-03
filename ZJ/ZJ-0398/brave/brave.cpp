#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int csd,T,n,q,s[N],f[N][21],g[N][21],f2[N][21],g2[N][21];
struct node{
	int a,b;
}a[N];
bool cmp(node x,node y){
	return x.b<y.b;
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>csd>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		for(int i=1;i<=n;i++) cin>>a[i].b;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i].a;
			f[i][0]=g[i][0]=f2[i][0]=g2[i][0]=a[i].a;
		}
		for(int j=1;j<21;j++){
			for(int i=1;i<=n;i++){
				int p=min(i+(1<<j-1),n+1);
				g[i][j]=g[i][j-1]+g[p][j-1];
				f[i][j]=max(f[i][j-1],f[p][j-1]-g[i][j-1]);
			}
		}
		for(int j=1;j<21;j++){
			for(int i=1;i<=n;i++){
				int p=max(0ll,i-(1<<j-1));
				g2[i][j]=g2[i][j-1]+g2[p][j-1];
				f2[i][j]=max(f2[i][j-1],f[p][j-1]-g[i][j-1]);
			}
		}
		while(q--){
			int l=1,r=n,pos=0,x,y,t;
			bool ok=1,last=0;
			cin>>x>>y>>t;
			while(l<=r){
				int mid=(l+r)/2;
				if(a[mid].b<y){
					pos=mid;
					l=mid+1;
				}else r=mid-1;
			}
			l=pos,r=pos+1;
			if(pos==n){
				cout<<x<<' ';
				continue;
			}
			t-=(a[r].b-y);
			y=a[r].b;
			while(t>=0){
				if(ok){
					if(r>n) break;
					if(x<a[r].a){
						ok=0;
						t-=(y-a[l].b);
						y=a[l].b;
						if(last) break;
						last=1;
					}else{
						for(int i=20;i>=0;i--){
							int p=min(n+1,r+(1<<i))-1;
							if(x>=f[r][i]&&t>=a[p].b-y){
								x+=g[r][i];
								t-=(a[p].b-y);
								y=a[p].b;
								r=p+1;
							}
						}
						if(r<=n&&x>a[r].a) break;
						else if(r<=n){
							t-=(a[r].b-y);
							y=a[r].b;
						}
						last=0;
					}
				}else{
					if(!l) break;
					if(x<a[l].a){
						ok=1;
						t-=(a[r].b-y);
						y=a[r].b;
						if(last) break;
						last=1;
					}else{
						for(int i=20;i>=0;i--){
							int p=max(0ll,l-(1<<i))+1;
							if(x>=f2[l][i]&&t>=y-a[p].b){
								x+=g2[l][i];
								t-=(y-a[p].b);
								y=a[p].b;
								l=p-1;
							}
						}
						if(l&&x>a[l].a) break;
						else if(l){
							t-=(y-a[l].b);
							y=a[l].b;
						}
						last=0;
					}
				}
			}
			cout<<x<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
