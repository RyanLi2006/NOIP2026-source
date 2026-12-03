#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
int n,q;
int a[MAXN],x[MAXN];
bool vis[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			int arr=1;
			int turl=0,turr=0;
			while(r>0){
				if(arr==1){
					if(y>x[n])break;
					int nxpos=(upper_bound(x+1,x+n+1,y)-x);
					while(nxpos<=n&&vis[nxpos]){
						nxpos++;
					}
					if(nxpos>n)break;
					long long weiyi=x[nxpos]-y;
					y=x[nxpos];
					r-=weiyi;
					if(r<0)break;
					if(b>=a[nxpos]){
						b+=a[nxpos];
						vis[nxpos]=1;
						//cout<<y<<' '<<nxpos<<' '<<b<<endl;
					}else{
						//cout<<y<<' '<<nxpos<<endl;
						if(nxpos==turl){
							break;
						}
						turl=nxpos;
						arr=-1;
					}
				}else{
					if(y<x[1])break;
					int nxpos=(lower_bound(x+1,x+n+1,y)-x)-1;
					if(nxpos<1)break;
					while(nxpos>=1&&vis[nxpos]){
						nxpos--;
					}
					if(nxpos<1)break;
					long long weiyi=y-x[nxpos];
					y=x[nxpos];
					r-=weiyi;
					if(r<0)break;
					if(b>=a[nxpos]){
						b+=a[nxpos];
						vis[nxpos]=1;
						//cout<<y<<' '<<nxpos<<' '<<b<<endl;
					}else{
						//cout<<y<<' '<<nxpos<<endl;
						if(nxpos==turr){
							break;
						}
						turr=nxpos;
						arr=1;
					}
				}
			}
			cout<<b;
			if(i!=q)cout<<' ';
			for(int j=1;j<=n;j++){
				vis[j]=0;
			}
			
		}
		for(int i=1;i<=n;i++){
			a[i]=0;
			x[i]=0;
		}
		cout<<endl;
	}
	return 0;
}
