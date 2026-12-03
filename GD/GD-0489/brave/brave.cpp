// 48pts
#include<bits/stdc++.h>
#define int long long
#define rint register int
#define endl '\n'
using namespace std;
const int N=5e5+5,inf=0x3f3f3f3f3f3f3f3f;
int C,T;
int n,Q;
int a[N],x[N],sum[N];
int f[N]; //走到i 最小初始at 
int b[3];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>C>>T;
	if(C<=9){
		while(T--){
			for(rint i=0;i<=n+1;++i) a[i]=x[i]=0;
			cin>>n>>Q;
			for(rint i=1;i<=n;++i) cin>>a[i];
			for(rint i=1;i<=n;++i) cin>>x[i];
			
			x[n+1]=inf;
			while(Q--){
				rint at,pos,tim;
				cin>>at>>pos>>tim;
				
				rint f=1;
				b[1]=upper_bound(x+1,x+n+1,pos)-x;
				b[0]=b[1]-1;
				
				bool flag=0;
				while(1){
					rint cnt=0;
					while(tim>=abs(x[b[f]]-pos)){
						if(a[b[f]]>at){
							tim-=abs(x[b[f]]-pos);
							pos=x[b[f]];
							break;
						}
						
						++cnt;
						at+=a[b[f]];
						tim-=abs(x[b[f]]-pos);
						pos=x[b[f]];
						if(f) ++b[f];
						else --b[f];
						if(b[f]>=n+1||b[f]<=0){
							cnt=0,flag=1;
							break;
						}
					}
					if(tim<abs(x[b[f]]-pos))break;
					if(!cnt){
						if(flag) break;
						flag=1;
					}else flag=0;
					f^=1;
				}
				cout<<at<<" ";
			} 
			cout<<endl;
		}
	}
	if(C>=15&&C<=17){
		while(T--){
			for(rint i=1;i<=n+1;++i) sum[i]=f[i]=0;
			cin>>n>>Q;
			for(rint i=1;i<=n;++i) cin>>a[i];
			for(rint i=1;i<=n;++i) cin>>x[i];
			
			x[n+1]=inf;
			for(rint i=1;i<=n;++i){
				f[i]=max(f[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
			f[n+1]=inf;
			while(Q--){
				rint at,pos,tim;
				cin>>at>>pos>>tim;
				rint idx=upper_bound(x+1,x+1+n,pos+tim)-x-1;
				
				if(idx>0){
					rint epos=upper_bound(f+1,f+idx+1,at)-f-1;
					cout<<at+sum[epos]<<" ";
				}else cout<<at<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}

