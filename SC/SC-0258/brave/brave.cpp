#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int a[N],f[N],g[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T,n,m,d,l,r,f;
	ll b,y,t;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(m--){
			cin>>b>>y>>t;
			int i;
			for(i=1;i<=n;i++) if(x[i]>y) break;
			l=i-1,r=i,f=1;
			while(l>=0&&r<=n&&t>=0){
				if(f){
					i=r;
					while(t>=0&&i<=n&&a[i]<=b){
						d=x[i]-y;
						t-=d;
						if(t>=0) y=x[i],b+=a[i],r=i+1;
						i++;
					}
					f=0;				
				}
				else{
					i=l;
					while(t>=0&&i>=1&&a[i]<=b){
						d=y-x[i];
						t-=d;
						if(t>=0) y=x[i],b+=a[i],l=i-1;
						i--;
					}
					f=1;	
				}	
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}