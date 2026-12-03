#include<iostream>
using namespace std;
typedef long long ll;
const ll maxn=500000;
ll a[maxn],p[maxn],b,y,r,dir,flu;
int livv[maxn];
ll read(){
	ll f=1,x=0;
	char c=getchar_unlocked();
	while((c<'0' or c>'9') and c!='-')c=getchar_unlocked();
	if(c=='-'){
		f=-1,c=getchar_unlocked();
	}
	while(c>='0' and c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar_unlocked();
	}
	if(f==-1)return -x;
	return x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll t,n,q;
	t=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		for(ll i=1;i<=n;i++)a[i]=read();
		for(ll i=1;i<=n;i++){
			p[i]=read();
			livv[i]=1;
		}
		for(ll i=1;i<=q;i++){
			b=read();y=read();r=read();
			if(y>p[n]){
				printf("%lld ",b);
				continue;
			}
			dir=1,flu=0;
			ll lef=1,rig=n;
			while(lef<rig){
				ll mid=(lef+rig)/2;
				if(p[mid]<y)lef=mid+1;
				else if(p[mid]>y)rig=mid;
			}
			ll dis;
			while(r>=0){
				if(dir==1){
					dis=p[lef]-y; 
					if(dis>r){
						printf("%lld ",b);
						break;
					}
					else{
						r-=dis,y=p[lef];
						if(b>=a[lef]){
							b+=a[lef],livv[lef]=0;
							lef++;
							while(livv[lef]==0 and lef<=n)lef++;
							if(lef>n){
								printf("%lld ",b);
								break;
							}
						}
						else{
							dir=0,flu++;
							lef--;
							while(livv[lef]==0 and lef>=0)lef--;
							if(lef<1 or flu==2){
								printf("%lld ",b);
								break;
							}
							
						}
					}
				}
				else if(dir==0){
					dis=y-p[lef];
					if(dis>r){
						printf("%lld ",b);
						break;
					}
					else{
						r-=dis,y=p[lef];
						if(b>=a[lef]){
							b+=a[lef],livv[lef]=0;
							lef--;
							while(livv[lef]==0 and lef>=0)lef--;
							if(lef<1){
								printf("%lld ",b);
								break;
							}
						}
						else{
							dir=1,flu++;
							lef++;
							while(livv[lef]==0 and lef<=n)lef++;
							if(lef>n or flu==2){
								printf("%lld ",b);
								break;
							}
						}
					}
				}
			}
		}
		cout<<'\n';
		for(ll i=1;i<=n;i++)livv[i]=0;
	}
	return 0;
}

