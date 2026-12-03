#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll c,n,a[N],x[N],q,t,b,y,r,l2,r2;
bool vis[N],dr;
int fen(){
	int mid,res=n,l=1,rr=n;
	while(l<=rr){
		mid=(l+rr)/2;
		if(x[mid]>y) rr=mid-1;
		if(x[mid]<=y){
			res=mid;
			l=mid+1;
		}
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q){
			q--;
			cin>>b>>y>>r;
			l2=fen();
			r2=l2+1;
			while(r>0){
				if(a[l2]>b&&a[r2]>b){
					cout<<b<<" ";
					break;
				}
				if(!dr){
					if(r-x[r2]+y<=0){
						cout<<b<<" ";
						break;
					}
					if(a[r2]<=b){
						r-=x[r2]-y;
						b+=a[r2];
						y=x[r2];
						r2++;
						continue;
					}
					dr=true;
					y=x[r2];
				}
				if(dr){
					if(r+x[l2]-y<=0){
						cout<<b<<" ";
						break;
					}
					if(a[l2]<=b){
						r-=y-x[l2];
						b+=a[l2];
						y=x[l2];
						l2--;
						continue;
					}
					dr=false;
					y=x[l2];
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
