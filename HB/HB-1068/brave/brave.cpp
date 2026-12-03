#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q,m[2][500005];
		long long b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[0][i];
		}
		for(int i=1;i<=n;i++){
			cin>>m[1][i];
		}
		for(int i=0;i<q;i++){
			long long f=1,x[2];
			x[0]=x[1]=0;
			cin>>b>>y>>r;
			while(m[1][++x[1]]<y&&m[0][x[1]]!=0);
			x[0]=x[1]-1;
			while(r>0&&(m[0][x[0]]<=b||m[0][x[1]]<=b)&&m[0][x[f]]!=0){
				r-=max(m[1][x[f]]-y,y-m[1][x[f]]);
				if(r<0)break;
				y=m[1][x[f]];
				if(b<m[0][x[f]]){
					f=1-f;
				}else{
					b+=m[0][x[f]];
					x[f]=x[f]+f*2-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
