#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
int c,t;
struct node{
	int ai,xi,to,from;
}a[N];
bool cmp(node n1,node n2){
	return n1.xi<n2.xi;
}
int lower(int x,int n){
	int z=1,y=n,mi;
	while(z<y){
		mi=(z+y)/2;
		if(a[mi].xi<x)
			z=mi+1;
		else
			y=mi;
	}
	return z;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].ai;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].xi;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			a[i].from=i-1;
			a[i].to=i+1;
		}
		while(q--){
			ll b,y,r,f=1;
			cin>>b>>y>>r;
			ll t=lower(y,n);
			if(y>a[n].xi){
				cout<<b<<" ";
				continue;
			}
			if(a[t].xi-y<=r){
				r-=(a[t].xi-y);
				if(a[t].ai<=b){
					b+=a[t].ai;
					a[t+1].from=t-1;
					a[t-1].to=t+1;
				}else{
					f=(f+1)%2;
				}
			}else if(t==n){
				cout<<b<<" ";
				continue;
			}else{
				cout<<b<<" ";
				continue;
			}
			while(1){
				if(a[t].to==n+1&&f||a[t].from==0&&!f) break;
				if(a[t].to!=n+1&&a[t].from!=0&&a[a[t].to].ai>b&&a[a[t].from].ai>b) break;
				if(f){
					if(a[a[t].to].xi-a[t].xi<=r){
						r-=(a[a[t].to].xi-a[t].xi);
						t=a[t].to;
						if(a[t].ai<=b){
							b+=a[t].ai;
							a[a[t].to].from=a[t].from;
							a[a[t].from].to=a[t].to;
						}else{
							f=(f+1)%2;
						}
					}else{
						break;
					}
				}else{
					if(a[t].xi-a[a[t].from].xi<=r){
						r-=(a[t].xi-a[a[t].from].xi);
						t=a[t].from;
						if(a[t].ai<=b){
							b+=a[t].ai;
							a[a[t].to].from=a[t].from;
							a[a[t].from].to=a[t].to;
						}else{
							f=(f+1)%2;
						}
					}else{
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
