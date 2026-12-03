#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+9;
int cs,T,n,q,a[N],x[N],s[N],r[N][23],l[N][23],dmg,p,t;
main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&cs,&T);
	while(T--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",a+i),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)scanf("%lld",x+i);x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n;i++)r[i][0]=l[i][0]=a[i];
		for(int j=1;j<22;j++)for(int i=1;i+(1ll<<j)-1<=n;i++){
			r[i][j]=max(r[i][j-1],r[i+(1ll<<j-1)][j-1]-s[i+(1ll<<j-1)-1]+s[i-1]);
		}
		for(int j=1;j<22;j++)for(int i=(1ll<<j);i<=n;i++){
			l[i][j]=max(l[i][j-1],l[i-(1ll<<j-1)][j-1]-s[i]+s[i-(1ll<<j-1)]);
		}
		while(q--){
			scanf("%lld %lld %lld",&dmg,&p,&t);
			int pos=lower_bound(x+1,x+n+1,p)-x;
			t-=x[pos]-p;p=pos;
			// cerr<<p<<" "<<t<<"Debug\n";
			int L=pos-1,R=0;
			while(1){
				int LL=L,RR=R;
				for(int i=21;i>=0;i--){
					// if(i==0)cerr<<"\n\n"<<p<<" "<<t<<" "<<i<<" "<<r[p][i]<<" "<<dmg<<" "<<x[p+(1ll<<i)]<<" "<<x[p+(1ll<<i)-1]<<" "<<x[p]<<"\n\n\n";
					if(p+(1ll<<i)-1<=n&&t>=x[p+(1ll<<i)-1]-x[p]&&r[p][i]<=dmg)dmg+=s[p+(1ll<<i)-1]-s[p-1]/*,cerr<<p<<"~"<<p+(1<<i)-1<<"Debug\n"*/,t-=x[p+(1ll<<i)]-x[p],p+=(1ll<<i);
					// if(i==0)cerr<<"\n\n???"<<p<<" "<<t<<" "<<i<<" "<<r[p][i]<<" "<<dmg<<"\n\n\n";
				}
				// cerr<<p<<" "<<L<<" "<<R<<" "<<t<<" "<<dmg<<"shushushu\n";
				if(p>n||t<0)break;
				t-=x[p]-x[L],R=p,p=L;
				if(t<0)break;
				for(int i=21;i>=0;i--)if(p>=(1ll<<i)&&t>=x[p]-x[p-(1ll<<i)+1]&&l[p][i]<=dmg)dmg+=s[p]-s[p-(1ll<<i)]/*,cerr<<p-(1<<i)+1<<"~"<<p<<"Debug\n"*/,t-=x[p]-x[p-(1ll<<i)],p-=(1ll<<i);
				if(p<1||t<0)break;
				t-=x[R]-x[p],L=p,p=R;
				// cerr<<p<<" "<<L<<" "<<R<<" "<<t<<" "<<dmg<<"shushushu\n";
				if(t<0)break;
				if(L==LL&&R==RR)break;
			}
			printf("%lld ",dmg);
		}
		puts("");
	}
}