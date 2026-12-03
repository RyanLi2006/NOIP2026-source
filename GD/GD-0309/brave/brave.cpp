#include<bits/stdc++.h>
#define int long long
inline int read(){
	int x=0,f=1;char op=getchar();
	while(op<'0'||op>'9'){
		if(op=='-') f=-1;
		op=getchar();
	}
	while(op>='0'&&op<='9'){
		x=x*10+(int)(op-'0');
		op=getchar();
	}
	return x*f;
}
using namespace std;
const int N=5e5+5,inf=1e18;
int C,T,n,m;
int a[N],b[N],minn[N],sum[N];
struct node{int val,id;}p[N];
bool cmp(node x,node y){
	return x.val<y.val;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
//		scanf("%lld%lld",&n,&m);
		n=read(),m=read();
		for(int i=1;i<=n;i++){
//			scanf("%lld",&a[i]);
			a[i]=read();
			p[i]={a[i]-sum[i-1],i};
			minn[i]=inf;
			sum[i]=sum[i-1]+a[i];
		}
		sort(p+1,p+n+1,cmp);
		minn[n]=p[n].id;
		for(int i=n-1;i>=1;i--) minn[i]=min(minn[i+1],p[i].id);
		for(int i=1;i<=n;i++) b[i]=read();
		while(m--){
			int x,y,z;
//			scanf("%lld%lld%lld",&x,&y,&z);
			x=read(),y=read(),z=read();
			if(y<b[1]){
				int pos1=upper_bound(b+1,b+n+1,y+z)-b,pos2=0;
				int l=1,r=n;
				while(l<=r){
					int mid=l+r>>1;
					if(p[mid].val>x) r=mid-1;
					else l=mid+1;
				}
				r+1>n?pos2=n+1:pos2=minn[r+1];
//				if(pos1>n) pos1=n;
//				cout<<pos1<<" "<<pos2<<endl;
				printf("%lld ",sum[min(pos1-1,pos2-1)]+x);
			}
			else{
				int pos=lower_bound(b+1,b+n+1,y)-b;
	//			cout<<pos<<endl;
				int l=pos-1,r=pos,fx=1;
				while(z){
	//				cout<<x<<endl;
					if(fx){
						if(r>n||b[r]-y>z) break;
						if(x>=a[r]) x+=a[r],z-=b[r]-y,y=b[r],r++;
						else fx^=1,z-=b[r]-y,y=b[r];
					}
					else{
						if(l<1||y-b[l]>z) break;
						if(x>=a[l]) x+=a[l],z-=y-b[l],y=b[l],l--;
						else fx^=1,z-=y-b[l],y=b[l];
					}
					if(x<a[l]&&x<a[r]) break;
				}
				printf("%lld ",x);
			}
		}
		puts("");
	}
	return 0;
}
