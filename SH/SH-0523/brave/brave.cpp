#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010],x[500010],tmp,d;
long long b,y,r;
bool win[500010],lose[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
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
			cin>>b>>y>>r;
			d=1;
			for(int i=1;i<=n;i++) win[i]=lose[i]=false;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					r-=x[i]-y;
					tmp=i;
					break;
				}
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			while(r>=0){
//				cout<<tmp<<" "<<b<<"\n";
				if(b>=a[tmp]){
					if(!lose[tmp]) b+=a[tmp],lose[tmp]=true;
				}
				else{
					d=-d;
					if(win[tmp]) break;
					win[tmp]=true;
				}
				r-=abs(x[tmp]-x[tmp+d]);
				tmp+=d;
				if(tmp==0||tmp==n+1) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
