#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
#define f(x,y,z) for(int x=y;x<=z;x++)
#define g(x,y,z) for(int x=y;x>=z;x--)
#define pb push_back
#define ll long long
#define N 500005
inline ll read(){
	ll a=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=a*10+c-'0';
		c=getchar();
	}
	return a*f;
}
int cc,n,q;
int a[N],x[N];
ll s[N],ma1[N],ma2[N];
void cl1(ll b,ll y,ll tt){
	int r=lower_bound(x+1,x+1+n,y)-x,l=r-1,la=0,ra=n+1;bool k=1;
	ll t=0;
	while(1){
		if(k){
			if(r>n)break;
			t+=x[r]-y;y=x[r];
			if(t>tt)break;
			if(b>=a[r])b+=a[r],r++;
			else{
				if(r==ra)
					break;
				ra=r,k=0;
			}
		}else{
			if(l<1)break;
			t+=y-x[l];y=x[l];
			if(t>tt)break;
			if(b>=a[l])b+=a[l],l--;
			else{
				if(l==la)
					break;
				la=l,k=1;
			}
		}
	}
	printf("%lld ",b);
}
void cl(){
	n=read(),q=read();
	f(i,1,n)a[i]=read(),s[i]=s[i-1]+a[i];
	f(i,1,n)x[i]=read();
	f(i,1,n)ma1[i]=max(ma1[i-1],a[i]-s[i-1]);
	if(cc>=15&&cc<=17){
		while(q--){
			ll b=read(),y=read(),r=read();
			int k1=upper_bound(ma1+1,ma1+1+n,b)-ma1-1;
			int k2=upper_bound(x+1,x+1+n,y+r)-x-1;
			int k=min(k1,k2);
			printf("%lld ",b+s[k]);
		}
		printf("\n");
		return;
	}
	while(q--){
		ll b=read(),y=read(),r=read();
		cl1(b,y,r);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read();int t=read();
	while(t--)cl();
	return 0;
}