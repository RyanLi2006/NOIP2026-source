#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5,inf=1e9;
int c,t;
int n,q,a[maxn],x[maxn];
int l,ri;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		while(q--){
			long long b;
			int y,r;
			cin>>b>>y>>r;
			if(y<x[1]){
				l=0;
				ri=1;
			}
			else if(y>x[n]){
				l=n;
				ri=n+1;
			}
			else{
				ri=upper_bound(x+1,x+n+1,y)-x;
				l=ri-1;
			}
			int fx=1,t=0,flag=0;
			while(t<=r){
				if(fx==1){
					if(ri==n+1){
						break;
					}
					if(t+x[ri]-y>r){
						break;
					}
					t+=x[ri]-y;
					y=x[ri];
					if(b>=a[ri]){
						b+=a[ri++];
						flag=0;
					}
					else{
						fx=-1;
						flag++;
						if(flag>=2){
							break;
						}
					}
				}
				else{
					if(l==0){
						break;
					}
					if(t+y-x[l]>r){
						break;
					}
					t+=y-x[l];
					y=x[l];
					if(b>=a[l]){
						b+=a[l--];
						flag=0;
					}
					else{
						fx=1;
						flag++;
						if(flag>=2){
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
