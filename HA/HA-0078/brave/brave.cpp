#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll a[N],x[N],s[N],mb[N];
bool vis[N];
ll read(){
	ll x=0ll,y=1ll;char ch;
	while((ch=getchar())<'0' || ch>'9') if(ch=='-') y=-1ll;
	while(ch>='0' && ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*y;
}
void solve(int T){
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		s[0]=mb[0]=0;
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
			mb[i]=max(mb[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=q;i++){
			ll b=read(),p=read(),t=read();
			int en1=lower_bound(x+1,x+1+n,p+t+1)-x-1;
			int en2=lower_bound(mb+1,mb+1+n,b+1)-mb-1;
			printf("%lld ",b+s[min(en1,en2)]);
		}
		printf("\n");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(15<=c && c<=17){
		solve(T);
		return 0;
	}
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read(),vis[i]=0;
		for(int i=1;i<=q;i++){
			ll b=read(),p=read(),t=read();
			int l=lower_bound(x+1,x+1+n,p)-x-1;
			int r=l+1;
			bool v=1;
			while(1){
				if(v==1){
					if(r>n || x[r]-p>t) break;
					if(a[r]<=b){
						b+=a[r];
						r++;
						t-=x[r]-p;
					}
					else{
						v=0;
						if(vis[r]) break;
						vis[r]=1;
					}
					p=x[r];
				}
				else{
					if(l<1 || p-x[l]>t) break;
					if(a[l]<=b){
						b+=a[l];
						l--;
						t-=p-x[l];
					}
					else{
						v=1;
						if(vis[l]) break;
						vis[l]=1;
					}
					p=x[l];
				}
			}
			printf("%lld ",b);
		}printf("\n");
	}
}
