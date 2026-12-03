#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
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
			long long b,y,r;
			cin>>b>>y>>r;
			int st=-1;
			if(y<x[1]){
				st=1;
			}
			else if(y>x[n]){
				st=-1;
			} 
			else{
				for(int i=1;i<=n;i++){
					if(x[i]<y&&x[i+1]>y){
						st=i+1;
						break;
					}
				}
			}
			if(st==-1){
				cout<<b<<" ";
			}
			else{
				bool flag=false;
				for(int i=st;i<=n;i++){
					r-=(x[i]-y);
					y=x[i];
					if(r<0){
						break;
					}
					if(b>=a[i]){
						b+=a[i];
						if(i==n){
							flag=true;
						}
					}
					else{
						break;
					}
				}
				if(r<0||flag==true){
					cout<<b<<" ";
					continue;
				}
				for(int i=st-1;i>=1;i--){
					r-=(y-x[i]);
					y=x[i];
					if(r<0){
						break;
					}
					if(b>=a[i]){
						b+=a[i];
					}
					else{
						break;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}
