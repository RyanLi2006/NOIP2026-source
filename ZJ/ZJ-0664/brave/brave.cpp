//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<bits/stdc++.h>
using namespace std;
int c,t;
int x[500005]={0},a[500005]={0},fu[500005]={0};
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		int maxm=-1e9-1,minm=1e9+1;
		for(int i=1;i<=n;++i){
			int m;
			cin>>m;
			maxm=max(m,maxm);
			minm=min(m,minm);
			a[m]=x[i];
		}
		while(q--){
			int b,y,r;//gong ji li,zuo biao,shi chang
			cin>>b>>y>>r;
			for(int j=minm;j<=maxm;++j){
				fu[j]=a[j];
			}
			int fx=1;//1: xiang you,-1: xiang zuo
			while(1){
				if((y>maxm&&fx==1)||(y<minm&&fx==-1)){
					cout<<b<<' ';
					break;
				}
				if(r>0){
					if(b>=fu[y+fx]){
						b+=fu[y+fx];
						r--;
						y+=fx;
						fu[y+fx]=0;
					}
					else{
						if(fx==1) fx=-1;
						else fx=1;
						if(r>1){
							r-=2;
						}
						else{
							r--;
						}
					}
				}
				else{
					cout<<b<<' ';
					break;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
