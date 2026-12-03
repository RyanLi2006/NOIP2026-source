#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],b,y,r;
int x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		//	ca[i]=a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
			//x[i]+=1e9;
		}while(q--){
			cin>>b>>y>>r;
		//	y+=1e9;
			bool dr=1;
			int pos=upper_bound(x+1,x+n+1,y)-x;
			r-=x[pos]-y-1;
			while(r>0&&pos>0&&pos<=n){
				if(a[pos]<=b){
					b+=a[pos];
					if(dr)pos++,r-=x[pos]-x[pos-1];
					else pos--,r-=x[pos+1]-x[pos];
				}else{
					dr^=1;
					if(dr)pos++,r-=x[pos]-x[pos-1];
					else pos--,r-=x[pos+1]-x[pos];
				}
			}
			cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}
