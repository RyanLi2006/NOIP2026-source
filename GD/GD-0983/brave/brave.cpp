#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e5+5;
int m[MAXN],p[MAXN],b[MAXN],y[MAXN],r[MAXN],f[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q; 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			int fx=1;
			int bb=b[i],rr=r[i],yy=y[i]+2000;
			memset(f,0,sizeof(f)); 
			for(int j=1;j<=n;j++){
				f[p[j]+2000]=j;
			}
			for(int j=1;j<=rr;j++){
				if(fx==1){
					yy++;
					if(f[yy]!=0){
						if(m[f[yy]]<=bb){
							bb+=m[f[yy]];
							f[yy]=0;
						}else{
							fx=0;
						}
					}
				}
				if(fx==0){
					yy--;
					if(f[yy]!=0){
						if(m[f[yy]]<=bb){
							bb+=m[f[yy]];
							f[yy]=0;
						}else{
							fx=1;
						}
					}
				}
			}
			cout<<bb<<" ";	
		}
		cout<<'\n';
	}
	return 0;
}
