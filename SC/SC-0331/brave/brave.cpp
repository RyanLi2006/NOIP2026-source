#include<bits/stdc++.h>
using namespace std;
struct mon{
	int a,x;
}m[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
		}
		long long b,y,r;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int left=1,right=n+1;
			while(left<right){
				int mid=(left+right)/2;
				if(m[mid].x>y)right=mid;
				else left=mid+1;
			}
			left--;
			int to=1;
			while(r>0){
				if(to==1){
					if(right==n+1)break;
					if(r>=m[right].x-y){
						r-=m[right].x-y;
						y=m[right].x;
						if(b>=m[right].a){	
							b+=m[right].a;
							right++;
						}
						else to=-1;
					}
					else break;
				}
				else{
					if(left==0)break;
					if(r>=y-m[left].x){
						y=m[left].x;
						r+=m[left].x-y;
						if(b>=m[left].a){	
							b+=m[left].a;
							left--;
						}
						else to=1;
					}
					else break;
				}
				if(left>=1&&right<=n&&m[left].a>b&&m[right].a>b)break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}