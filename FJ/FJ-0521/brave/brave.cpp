#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ulp(i,a,b) for(int i=a;i<=b;i++)
#define dlp(i,a,b) for(int i=a;i>=b;i--)
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
const int N=5e5+5;
int cc,T,n,q,a[N],x[N],b[N],y[N],r[N],f[2]={-1,1};
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cc=read(),T=read();
	while(T--){
		n=read(),q=read();
		ulp(i,1,n)a[i]=read();
		ulp(i,1,n)x[i]=read();
		x[0]=-1e16,x[n+1]=1e16,a[0]=a[n+1]=0;
		ulp(i,1,q){
			b[i]=read(),y[i]=read(),r[i]=read();
			int fight=b[i],id=y[i],time=r[i],point=1,lr[2];
			lr[0]=lower_bound(x,x+n+1,id)-x-1;
			lr[1]=lr[0]+1;
			while(1){
				time-=abs(x[lr[point]]-id);
				if(time<0)break;
				if(a[lr[0]]>fight&&a[lr[1]]>fight)break;
				id=x[lr[point]];
				if(fight>=a[lr[point]]){
					fight+=a[lr[point]];
					lr[point]+=f[point]*1;
				}
				else{
					point=(1-point);
				}
			}
			cout<<fight<<" ";
		}
		cout<<"\n";
	}
}
