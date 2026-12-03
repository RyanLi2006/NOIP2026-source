#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+5;
int c,T,n,q,a[maxn],x[maxn],pos,y,t,d;
bool find(int p){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if (x[mid]==p) return 1;
		if (x[mid]<p) l=mid+1;
		else r=mid-1;
	}
	return 0;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		for (int j=1;j<=q;j++){
			cin>>y>>pos>>t;
			d=1;
			for (int i=1;i<=t;i++){
				pos+=d;
				if (find(pos)){
					if (a[pos]<=y){
						y+=a[pos];
						a[pos]=0;
					}else{
						d=d*-1;
					}
			   }
	       }
	       cout<<y<<" ";
	    } 
	    cout<<endl;
    }
    return 0;
}
