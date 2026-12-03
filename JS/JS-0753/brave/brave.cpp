#include <bits/stdc++.h>
using namespace std;
struct node{
	long long X,A;
};
long long c,t,n,q,x[500005];
bool ban[500005];
vector<node> vec;
bool cmp(node a,node b){
	return a.X<b.X;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		vec.clear();
		cin>>n>>q;
		for (int i=0;i<n;i++){
			long long a;
			cin>>a;
			vec.push_back({0,a});
		}
		for (int i=0;i<n;i++){
			cin>>x[i];
			vec[i].X=x[i];
		}
		for (int i=0;i<q;i++){
			memset(ban,0,sizeof(ban));
			long long b,y,r,dir=1;
			bool fail=0;
			cin>>b>>y>>r;
			int frt=upper_bound(x,x+n,y)-x;
			if (frt==n){
				cout<<b<<' ';
				continue;
			}
			long long dis=vec[frt].X-y;
			while(r>=dis){
				r-=dis;
				y=vec[frt].X;
				if (ban[frt]){
					if (dir==1){
						if (frt==n-1)
						  break;
						else{
							frt++;
							dis=abs(vec[frt].X-y);
						}
					}
					else{
						if (frt==0)
						  break;
						else{
							frt--;
							dis=abs(y-vec[frt].X);
						}
					}
					continue;
				}
				if (b>=vec[frt].A){
					fail=0;
					b+=vec[frt].A;
					ban[frt]=1;
					if (dir==1){
						if (frt==n-1)
						  break;
						else{
							frt++;
							dis=abs(vec[frt].X-y);
						}
					}
					else{
						if (frt==0)
						  break;
						else{
							frt--;
							dis=abs(y-vec[frt].X);
						}
					}
				}
				else{
					if (fail==1)
					  break;
					fail=1;
					if (dir==1){
						if (frt==0)
						  break;
						else{
							dir=0;
							frt--;
							dis=abs(y-vec[frt].X);
						}
					}
					else{
						if (frt==n-1)
						  break;
						else{
							dir=1;
							frt++;
							dis=abs(vec[frt].X-y);
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
