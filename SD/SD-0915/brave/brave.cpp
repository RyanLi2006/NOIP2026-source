#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,t;
int n,q;
int a[N],x[N];
bool vis[N];
int b,y,r;
int op;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			op=1;
			while(r>0){
				if(((y>=x[n])&&(op==1))||((y<=x[1])&&(op==0))){
					cout<<b<<' ';
					break;
				}
				if(op==1){
					int p=upper_bound(x+1,x+1+n,y)-x;
					int ne=x[p]-y;
					y=x[p];
					r-=ne;
					if(r<0){
						cout<<b<<' ';
						continue;
					}
					if(!vis[p]){
						if(b>=a[p]){
							b+=a[p];
							vis[p]=1;
						}
						else{
							op=0;
						}
					}
					if(r==0){
						cout<<b<<' ';
						continue;
					}
				}
				else if(op==0){
					int p=lower_bound(x+1,x+1+n,y)-x;
					p--;
					int ne=y-x[p];
					y=x[p];
					r-=ne;
					if(r<0){
						cout<<b<<' ';
						continue;
					}
					if(!vis[p]){
						if(b>=a[p]){
							b+=a[p];
							vis[p]=1;
						}
						else{
							op=1;
						}
					}
					if(r==0){
						cout<<b<<' ';
						continue;
					}
				}
			}
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
		}
		cout<<'\n';
	}
	return 0;
}
