#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,M=6e5+5;
long long a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			a[i]=0;x[i]=0;
		}
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			long long b,y,r,p=1;
			cin>>b>>y>>r;
			sort(x+1,x+1+n);
			if(x[1]-y>r||y-x[n]>r)	cout<<b<<" ";
			else{
				for(int i=1;i<=r;i++){
					y+=p;	
					for(int j=1;j<=n;j++){
						if(y==x[j]){
							if(b>=a[j])	b+=a[j];
							else p=-1;
						}
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}


	return 0;
}
