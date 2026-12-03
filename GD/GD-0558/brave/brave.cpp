#include <bits/stdc++.h>
#define LL long long
//#define int long long
using namespace std;
const int N=500005,B=-1;
int c,T,n,q,mi[21],lst[3],st[2][N][21];
LL a[2][N],x[2][N],sum[2][N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	mi[0]=1;
	for(int i=1;i<=20;i++){
		mi[i]=mi[i-1]*2;
	}
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	int tt=0;
	while(T--){
		tt++;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[1][i];
//			if(tt==B)cout<<a[1][i]<<" ";
			a[0][n-i+1]=a[1][i];
		}
//		if(tt==B)cout<<"\n";
		for(int i=1;i<=n;i++){
			cin>>x[1][i];
//			if(tt==B)cout<<x[1][i]<<" ";
			x[0][n-i+1]=-x[1][i];
		}
//		if(tt==B)cout<<"\n";
		x[0][0]=x[1][0]=-1e17;
		x[0][n+1]=x[1][n+1]=1e17;
		a[0][0]=a[0][n+1]=a[1][0]=a[1][n+1]=1e17;
		for(int i=0;i<=1;i++)for(int j=1;j<=n;j++)sum[i][j]=sum[i][j-1]+a[i][j];
		for(int k=0;k<=1;k++)for(int i=0;i<=n+1;i++)st[k][i][0]=a[k][i];
//		cout<<"??\n";
		for(int k=0;k<=1;k++){
			for(int j=1;j<=20;j++){
				for(int i=0;i<=n+1;i++){
					if(i+mi[j-1]<=n+1)st[k][i][j]=max(st[k][i][j-1],st[k][i+mi[j-1]][j-1]);
				}
			}	
		}
		
//		cout<<"???\n";
		for(int i=1;i<=q;i++){
			LL b,y,r;
			cin>>b>>y>>r;
//			if(tt==B&&i==4){
//				cout<<b<<" "<<y<<" "<<r<<"\n";
//			}
			int o=0;
			for(int j=20;j>=0;j--){
				if(o+mi[j]<=n+1){
					if(x[1][o+mi[j]]<y){
						o+=mi[j];
					}
				}
			}
			int opt=1,bol=0,cf=0;
			lst[1]=o+1;
			lst[0]=n-(o)+1;
			r+=y-x[1][o];
			cf=o;
//			cout<<o<<"???\n";
			while(r>=0&&bol<2){
				int nxt=lst[opt];
				for(int j=20;j>=0;j--){
					if(nxt+mi[j]<=n+1){
						if(st[opt][nxt][j]<=b){
							nxt+=mi[j];
						}
					}
				}
				LL d=x[opt][nxt]-x[opt][cf];
//				cout<<opt<<" "<<lst[opt]<<" "<<nxt<<" "<<b<<" "<<r<<" "<<cf<<" "<<d<<" &\n";
				if(r<d){
					nxt=cf;
					for(int j=20;j>=0;j--){
						if(nxt+mi[j]<=n+1){
							if(r>=x[opt][nxt+mi[j]]-x[opt][nxt]){
								r-=x[opt][nxt+mi[j]]-x[opt][nxt];
								nxt+=mi[j];
							}
						}
					}
					if(nxt>=lst[opt]){
						b+=sum[opt][nxt]-sum[opt][lst[opt]-1];
					}
					break;
				}
				r-=d;
				cf=nxt;
				b+=sum[opt][nxt-1]-sum[opt][lst[opt]-1];
				if(lst[opt]==nxt){
					opt=1-opt;
					bol++;
					cf=n-cf+1;
				}else{
					lst[opt]=nxt;
					cf=nxt;
					bol=0;
				}
			}
			cout<<b;
			if(i!=q)cout<<" ";
		}
		cout<<"\n";
	}
}
/*
0 1
6 1
1 2 8 3 30 1
-999999999 -999999998 -1 0 999999998 999999999
1000000000 1000000000 1000
ans:1000000000
*/
