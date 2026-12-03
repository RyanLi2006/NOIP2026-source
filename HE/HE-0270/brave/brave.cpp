#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long C,n,q,a[N],x[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	x[0]=-1e9-5,x[n+1]=1e9+5;
	while(q--){
		long long w,y,t,l,r,f=1;
		cin>>w>>y>>t;
		for(int i=0;i<=n;i++)
			if(x[i]<y&&y<x[i+1]){
				l=i,r=i+1;
				break;
			}
		while(1){
			if(f){
				if(x[r]-y>t||r>n)break;
				t-=x[r]-y,y=x[r];
				if(a[r]<=w){
					w+=a[r++];
					continue;
				}
				else f=0;
				if(y-x[l]>t||l<1)break;
				t-=y-x[l],y=x[l];
				if(a[l]<=w){
					w+=a[l--];
					continue;
				}
				else f=1;
				break;
			}
			else{
				if(y-x[l]>t||l<1)break;
				t-=y-x[l],y=x[l];
				if(a[l]<=w){
					w+=a[l--];
					continue;
				}
				else f=1;
				if(x[r]-y>t||r>n)break;
				t-=x[r]-y,y=x[r];
				if(a[r]<=w){
					w+=a[r++];
					continue;
				}
				else f=0;
				break;
			}
		}
		cout<<w<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
