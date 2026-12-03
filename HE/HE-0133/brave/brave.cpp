#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,x,b,y,r,xmin=1e9;
struct stu{
	long long beat;
	long long we;
}a[500010];
long long mp[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].beat;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].we;
			mp[a[i].we]=i;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(y<a[1].we){
				long long g=1;
				while(r>0&&b>=a[g].beat&&g<=n){
					if(r-(a[g].we-y)<0) break;
					r-=a[g].we-y;
					b+=a[g].beat;
					y=a[g].we;
					g++;
				}
				cout<<b<<" "; 
			}
		}
		cout<<'\n';
	}
	return 0;
} 
