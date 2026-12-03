#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[600005];
int b[600005];

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			int bb,y,t,l,r,x,s=1;
			cin>>bb>>y>>t;
			x=r=upper_bound(b+1,b+n+1,y)-b;
			l=upper_bound(b+1,b+n+1,y)-b-1;
			t-=b[r]-y;
			while(t>=0){
				if(bb>=a[x]){
					bb+=a[x];
					if(s){
						r++;
					}
					else{
						l--;
					}
				}
				else{
					s=!s;
				}
				if((!s&&!l)||(r>n&&s)||(bb<a[l]&&bb<a[r])){
					break;
				}
				if(s){
					t-=b[r]-b[x];
					x=r;
				}
				else{
					t-=b[x]-b[l];
					x=l;
				}
			}
			cout<<bb<<' ';
		}
		for(int i=1;i<=n;i++){
			a[i]=b[i]=0;
		}
		cout<<'\n';
	}
	return 0;
} 