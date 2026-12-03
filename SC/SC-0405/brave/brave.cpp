#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10; 
long long c,t,f[N];
bool d=1; 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q,a[N],x[N];
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
			f[x[i]]=a[i];
		}
		while(q--){
			long long b,y,r;
			long long t=n;
			d=1;
			cin>>b>>y>>r;
			if(y>=x[1]) d=0;
			for(long long i;i<=n;i++) f[x[i]]=a[i];
			int c=1;
			while(r--){
				y+=c;
				if(f[y]!=0){
					if(b>=f[y]){
						b+=f[y];
						f[y]=0;
						t--;
					}
					else c=-c;
				}
				if(d==1&&c==-1) break;
				if(y<x[1]||y>x[n]) break;
				if(y==x[1]&&c==-1||y==x[n]&&c==1) break;
				if(t==0) break;
				
			}
			cout<<b<<" ";
		}
		cout<<"\n";	
	}
	return 0;
} 