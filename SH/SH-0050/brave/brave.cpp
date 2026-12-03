#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10,T=20;
int n,q,a[N];
long long s[N];
int mx[N][T+10];
int lg[N];
inline int ask(int x,int y){
	if(x>y) return 0;
	int s=lg[y-x+1];
	return max(mx[x][s],mx[y-(1<<s)+1][s]);
}
inline void pr(){
	lg[1]=0;
	for(int i=2;i<=5e5;i++) lg[i]=lg[i/2]+1;
}
int pre[N],nxt[N];
int x[N];
inline void MAIN(){
	cin>>n>>q;
	s[0]=0;
	for(int i=1;i<=n;i++) cin>>a[i],mx[i][0]=a[i],s[i]=s[i-1]+a[i];
	for(int j=1;j<=T;j++)
		for(int i=1;i+(1<<j)-1<=n;i++) mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
	for(int i=1;i<=n;i++){
		if(ask(i+1,n)<=1ll*a[i]*2) nxt[i]=n+1;
		else{
			int l=i,r=n;
			while(l+1<r){
				int mid=(l+r)/2;
				if(ask(i+1,mid)>1ll*a[i]*2) r=mid;
				else l=mid;
			}
			nxt[i]=r;
		}
	}
	for(int i=1;i<=n;i++){
		if(ask(1,i-1)<=1ll*a[i]*2) pre[i]=0;
		else{
			int l=1,r=i;
			while(l+1<r){
				int mid=(l+r)/2;
				if(ask(mid,i-1)>1ll*a[i]*2) l=mid;
				else r=mid;
			}
			pre[i]=l;
		}
	}
	x[0]=0;
	for(int i=1;i<=n;i++) cin>>x[i];
	long long b,y,t;
	int f=1;
	int l,r;
	int to,ed;
	while(q--){
		cin>>b>>y>>t;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		r=lower_bound(x+1,x+1+n,y)-x;
		l=r-1;
		//cout<<l<<" "<<r<<'\n';
		if(t<x[r]-y){
			cout<<b<<' ';
			continue;
		}
		t-=x[r]-y;
		f=1;
		//cout<<"t = "<<t<<'\n';
		while(a[l]<=b||a[r]<=b){
			//cout<<l<<" "<<r<<" "<<b<<'\n';
			if(f==1){
				if(a[r]>b){
					if(x[r]-x[l]>t){
						//cout<<b<<' ';
						break;
					}
					t-=x[r]-x[l];
					f=-1;
				}
				else{
					to=nxt[r];
					//cout<<"to = "<<to<<'\n';
					if(to==n+1||t<x[to]-x[r]){
						ed=upper_bound(x+1,x+1+n,x[r]+t)-x-1;
						b+=s[ed]-s[r-1];
						//cout<<"ed = "<<ed<<'\n';
						break;
					}
					else{
						t-=x[to]-x[r];
						//cout<<"now t = "<<t<<'\n';
						b+=s[to-1]-s[r-1];
						r=to;
					}
				}
			}
			else{
				if(l==0){
					break;
				}
				if(a[l]>b){
					if(x[r]-x[l]>t){
						//cout<<b<<' ';
						break;
					}
					t-=x[r]-x[l];
					f=1;
				}
				else{
					to=pre[l];
					if(to==0||t<x[l]-x[to]){
						ed=lower_bound(x+1,x+1+n,x[l]-t)-x;
						b+=s[l]-s[ed-1];
						//cout<<b<<' ';
						break;
					}
					else{
						t-=x[l]-x[to];
						b+=s[l]-s[to];
						l=to;
					}
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}


signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	pr();
	int c,t;cin>>c>>t;
	while(t--) MAIN();
	return 0;
}
