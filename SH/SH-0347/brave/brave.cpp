#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N=6e5+10;
int a[N],x[N];
int b[N],y[N],r[N];
int c,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15 && c<=17){
		while(t--){
			memset(a,0,sizeof a);
			memset(b,0,sizeof b);
			memset(x,0,sizeof x);
			memset(y,0,sizeof y);
			memset(b,0,sizeof b);
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int j=1;j<=q;j++){
				cin>>b[j]>>y[j]>>r[j];
			}
			for(int j=1;j<=q;j++){
				int bi=b[j];
				int yi=y[j];
				int ri=r[j];
				int maxx=ri+yi;
				for(int k=1;x[k]<=maxx;k++){
					if(bi>=a[k]){
						bi+=a[k];
					}
					else{
						cout<<bi<<" ";
						break;
					}
				}
			}
			cout<<endl;
		}
	}
	else if(c==1 || c==2){
		while(t--){
			memset(a,0,sizeof a);
			memset(b,0,sizeof b);
			memset(x,0,sizeof x);
			memset(y,0,sizeof y);
			memset(b,0,sizeof b);
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int j=1;j<=q;j++){
				cin>>b[j]>>y[j]>>r[j];
			}
			for(int j=1;j<=q;j++){
				int bi=b[j];
				int flag=1;
				for(int k=1;k<=r[j];k++){
					int ny=y[j]+k*flag;
					for(int o=1;o<=n;o++){
						if(x[o]==ny){
							if(bi>=a[o]){
								bi+=a[o];
							}
							else{
								flag=-flag;
							}
						}
					}
				}
				cout<<bi<<" ";
			}
			cout<<endl;
		}
	}
	else{
		while(t--){
			memset(a,0,sizeof a);
			memset(b,0,sizeof b);
			memset(x,0,sizeof x);
			memset(y,0,sizeof y);
			memset(b,0,sizeof b);
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int j=1;j<=q;j++){
				cin>>b[j]>>y[j]>>r[j];
			}
			for(int j=1;j<=q;j++){
				int bi=b[j];
				int flag=1;
				for(int k=1;k<=r[j];k++){
					int ny=y[j]+k*flag;
					for(int o=1;o<=n;o++){
						if(x[o]==ny){
							if(bi>=a[o]){
								bi+=a[o];
							}
							else{
								flag=-flag;
							}
						}
					}
				}
				cout<<bi<<" ";
			}
			cout<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}                                                                               
