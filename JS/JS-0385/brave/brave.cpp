#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int n,q;
		cin>>n>>q;
		vector<long long> ma(n);
		unordered_map<long long,long long> mx;
		for(int j=0;j<n;j++){
			cin>>ma[j];
		}
		long long r=-10000000000;
		long long l=1000000000;
		for(int j=0;j<n;j++){
			long long x;
			cin>>x;
			r=max(r,x);
			l=min(l,x);
			mx[x]=ma[j];
		}
		for(int j=0;j<q;j++){
			long long b,y,r1;
			cin>>b>>y>>r1;
			if(y<l and l-y<=r1){
				r1=r1-(l-y);
				y=l;
			} 
			int w=1;
			while(r1>=0){
				if(mx.find(y)!=mx.end()){
					if(b>=mx[y]){
						b+=mx[y];
						mx[y]=0;
					}else{
						w=(-1)*w;
					}
				}
				y+=w;
				r1--;
				if(y>r or y<l){
					break;
				}
				
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
