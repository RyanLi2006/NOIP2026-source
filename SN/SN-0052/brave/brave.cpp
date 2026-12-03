#include<bits/stdc++.h>
#define N 500005
#define ll long long
#define inf 0x3f3f3f3f
using namespace std;

namespace WDY_Hodur{

int op,T;
int n,q;

int x[N];
ll a[N],s[N],v[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>op>>T;
	while(T--){
		cin>>n>>q;
		v[0]=-inf;
		for(int i=1;i<=n;i++){
			cin>>a[i],s[i]=s[i-1]+a[i];
			v[i]=max(v[i-1],a[i]-s[i-1]);
		}
		v[n+1]=inf;
		for(int i=1;i<=n;i++)cin>>x[i];
		
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			
			if(y<x[1]){
				int p1=upper_bound(v+1,v+1+n,b)-v-1;
				int p2=upper_bound(x+1,x+1+n,y+t)-x-1;
				cout<<b+s[min(p1,p2)]<<" ";
				continue;
			}
			
			int p=lower_bound(x+1,x+1+n,y)-x-1;
			int p1=p+1,p2=p,c1=0,c2=0,flag=1;
			while(flag!=-1){
				if(flag){
					while(b>=a[p1]&&p1<=n){
						if(x[p1]-y>t){flag=-1;break;}
						b+=a[p1],t-=x[p1]-y;
						y=x[p1++],c1=0;
					}
					if(flag==-1||c1||p1>n)break;
					if(b<=a[p1]){
						if(x[p1]-y>t){flag=-1;break;}
						t-=x[p1]-y,y=x[p1];
					}
					flag=0,c1=1;
				}
				else{
					while(b>=a[p2]&&p2>=1){
						if(y-x[p2]>t){flag=-1;break;}
						b+=a[p2],t-=y-x[p2];
						y=x[p2--],c2=0;
					}
					if(flag==-1||c2||p2<1)break;
					if(b<=a[p2]){
						if(y-x[p2]>t){flag=-1;break;}
						t-=y-x[p2],y=x[p2];
					}
					flag=1,c2=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

}
int main(){
	WDY_Hodur::main();
	return 0;
}
