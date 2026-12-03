#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,q;
int a[N],x[N],suma[N];
int stl[N][20],str[N][20];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave10.in","r",stdin);
//	freopen("brave10.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--){
		cin>>n>>q;
		suma[0]=0;
		x[0]=-1000000001;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
			str[i][0]=a[i];
			stl[i][0]=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int j=1;j<20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++){
				int p=i+(1<<j-1);
				str[i][j]=max(str[i][j-1],str[p][j-1]-suma[p-1]+suma[i-1]);
			}
		for(int j=1;j<20;j++)
			for(int i=(1<<j);i<=n;i++){
				int p=i-(1<<j-1);
				stl[i][j]=max(stl[i][j-1],stl[p][j-1]-suma[i]+suma[p]);
			}
		while(q--){
			int b,y,t; cin>>b>>y>>t;
			int id=lower_bound(x+1,x+n+1,y)-x;
			if(id==n+1){
				if(q==0) cout<<b;
				else cout<<b<<" ";
				continue;
			}
			t+=y-x[id-1];
			int d=1,l=id-1,r=id,flag=0,f=0;
			while(t>0){
				if(d==1){
					f=0;
					for(int i=19;i>=0;i--){
						int p=id+(1<<i)-1;
						if(p<=n&&t>=x[p]-x[id-1]&&b>=str[id][i]){
							b+=suma[p]-suma[id-1];
							t-=x[p]-x[id-1];
							id=p+1;
							f=1;
						}
					}
					if(f) flag=0;
					else flag++;
					r=id;
					if(id==n+1) break;
					t-=x[id]-x[id-1];
					d=-1;
					t-=x[id]-x[l+1];
					id=l;
				}else{
					f=0;
					for(int i=19;i>=0;i--){
						int p=id-(1<<i)+1;
						if(p>=1&&t>=x[id+1]-x[p]&&b>=stl[id][i]){
							b+=suma[id]-suma[p-1];
							t-=x[id+1]-x[p];
							id=p-1;
							f=1;
						}
					}
					if(f) flag=0;
					else flag++;
					l=id;
					if(id==0) break;
					t-=x[id+1]-x[id];
					d=1;
					t-=x[r-1]-x[id];
					id=r;
				}
				if(flag>=2) break;
			}
			if(q==0) cout<<b;
			else cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

