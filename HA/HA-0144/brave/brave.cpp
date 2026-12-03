#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
const int N=500005;
int a[N],x[N];
int A[N],X[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q,b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>A[i];
		for(int i=1;i<=n;i++)cin>>X[i];
		for(int k=1;k<=q;k++){
			for(int i=1;i<=n;i++){
				a[i]=A[i];
				x[i]=X[i];
			}
			cin>>b>>y>>r;
			
			int d=1;
			int idx=0;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					idx=i;
					break;
				}
			}
			
			
			while(true){
				if(r==0||idx==0||idx>n){
					cout<<b<<" ";
					break;
				}
				int p=(x[idx]-y)*d;
				if(p>r){			
					cout<<b<<" ";
					break;
				}
				r-=p;
				y=x[idx];
				
				if(a[idx]==-1){		
					idx+=d;
					continue;
				}
				 
				if(b<a[idx]){		
					d=0-d;
					idx+=d;
					continue;
				}
				if(b>=a[idx]){		
					b=b+a[idx];
					a[idx]=-1;
					idx=idx+d;
				} 
				
			}
		}cout<<endl;
	}
	return 0;
} 
