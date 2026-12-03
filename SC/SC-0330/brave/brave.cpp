#include<bits/stdc++.h>
using namespace std;
constexpr int maxn=5e5+7;
#define int long long
int n,q,a[maxn],x[maxn],C,T;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(cin>>C>>T;T--;){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		for(int b,y,t;q--;){
			cin>>b>>y>>t;bool turn=true;
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,sl,sr;
			while(t){
				sl=l,sr=r;
				if(r<=n&&turn){
					for(;r<=n;++r)
						if(x[r]-y>t||a[r]>b)break;
						else b+=a[r];
					if(r<=n)turn=b<a[r],t-=x[r]-y,y=x[r];
					else turn=false;
				}else turn=false;
				if(l>0&&turn&&t){
					for(;l;--l)
						if(y-x[l]>t||a[l]>b)break;
						else b+=a[l];
					if(l)turn=b<a[l],t-=y-x[l],y=x[l];
					else turn=false;
				}else turn=false;
				if((sl==l&&sr==r)||(l<1||r>n))break;
			}cout<<b<<" \n"[q==0];
		}
	}return(0);
}