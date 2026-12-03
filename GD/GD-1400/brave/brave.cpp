#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
long long c,t,n,q,a[maxn],x[maxn],f[maxn];
int main(){
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		while(q--){
			long long b,y,r,z=1,d=1,mxl,mxr;
			memset(f,0,sizeof(f));
			cin>>b>>y>>r;
			while(z<=n&&x[z]<y)z++;
			r-=x[z]-y,mxl=z-1,mxr=z;
			while(r>=0&&1<=z<=n){
				if(a[z]<=b)b+=a[z],r-=abs(x[z]-x[z+d]),z+=d;
				else{
					if(d==1)mxr=z,z=mxl;
					else mxl=z,z=mxr;
					f[z]++,d*=-1,r-=abs(x[mxl]-x[mxr]);
					if(f[z]>1)break;
				}
			}
			printf("%d ",b);
		}
		putchar('\n');
	}
	return 0;
} 
