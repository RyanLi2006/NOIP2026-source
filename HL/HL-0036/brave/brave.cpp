#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int mx=-1,mn=LONG_MAX;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(a[i],mx);
			mn=min(a[i],mn);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int p=LONG_MAX;

			for(int i=1;i<=n;i++){
				if(x[i]>y){
					p=i;
					break;
				}
			}
			if(p==LONG_MAX){
				cout<<b<<" ";
				continue;
			}
			if(abs(x[p]-y)>r){
				cout<<b<<" ";
				continue;
			}
			if(b<mn){
				cout<<b<<" ";
				continue;
			}
			a[0]=LONG_MAX;
			int cnt=0,f=1,l=p-1;
			while(r){
				if(a[p]>b && a[l]>b){
					break;
				}
				if(p>n) break;
				if(p<1) break;
				r-=abs(x[p]-y);
				y=x[p];
				if(r<0) break;
				if(b>=a[p]){
					b+=a[p];
				}
				else{
					f=f*(-1);
					swap(l,p);
					continue;
				}
				p+=f;

			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
