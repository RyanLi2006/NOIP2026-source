#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T,n,q,b,y,r;
struct node{
	long long a,x;
}arr[N];
long long p1,pp1,vis[N],flag,f;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		memset(vis,0,sizeof(vis));
		f=1,flag=1;
		p1=-1e9-5,pp1=0;
		
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>arr[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>arr[i].x;
		}
		for(int rr=1;rr<=q;rr++){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(arr[i].x>=y&&!vis[i]){
					if(r<arr[i].x-y){
						f=0;
						break;
					}
					p1=i;
					r-=arr[i].x-y;
					y=arr[i].x;
					if(arr[i].a<=b) {
						b+=arr[i].a;
						vis[i]=1;
						flag=1;
					}
					else{
						flag=0;
					}
				}
				if(p1!=-1e9-5) break;
			}
			
			while(r>0){
				if(flag){
					for(int j=p1;j<=n;j++){
						if(arr[j].x>=y&&!vis[j]){
							if(r<arr[j].x-y){
								f=0;
								break;
							}
							pp1=j;
							r-=(arr[j].x-y);
							y=arr[j].x;
							if(arr[j].a<=b) {
								b+=arr[j].a;
								vis[j]=1;
								flag=1;
							}
							else{
								flag=0;
							}
						}
					}
					p1=pp1;
				}
				else{
					for(int j=p1;j>=1;j--){
						if(arr[j].x<=y&&!vis[j]){
							if(r<y-arr[j].x) {
								f=0;
								break;
							}
							pp1=j;
							r-=(y-arr[j].x);
							y=arr[j].x;
							if(arr[j].a<=b){
								b+=arr[j].a;
								vis[j]=1;
								flag=1;
							}
							else{
								flag=0;
							}
						}
					}
					p1=pp1;
				}
//				cout<<"r="<<r<<" p1="<<p1<<" flag="<<flag<<" b="<<b<<'\n';
				
				if(!f) break;
				
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}