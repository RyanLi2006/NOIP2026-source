#include<bits/stdc++.h>
using namespace std;
bool st;
long long c,t,n,q;
long long b,y,r;
long long a[500005],p[500005],vis[500005];
void em(){
	for(int i=0;i<=500005;i++) vis[i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>p[i];
		}
		while(q--){
			st=0;
			em();
			cin>>b>>y>>r;
			long long mid=2;
			while(!(p[mid-1]<y&&y<p[mid])){
				if(mid>n) st=1;
				mid++;
			}
			long long w;
			while(r>0&&!st){
				w=abs(p[mid]-y);
				if(w<r){
					r-=w;
					y=p[mid];
					if(a[mid]<=b){
						vis[mid]=1;
						b+=a[mid];
						mid++;
						if(vis[mid]!=0){
							while(vis[mid+1]!=0){
								if(mid+1>n){
									st=1;
								}
								mid++;
							}
						}
						if(st) break;
					}else{
						mid--;
						if(vis[mid]!=0){
							while(vis[mid-1]!=0){
								if(mid-1<0){
									st=1;
								}
								mid--;
							}
						}
						if(st) break;
					}
				}else if(w==r){
					r=0;
					if(a[mid]<=b) b+=a[mid];
				}
				else{
					break;
				}
			}
			cout<<b<<endl;
		}
	}
	return 0;
}

