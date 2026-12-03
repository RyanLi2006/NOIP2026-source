#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+9;
ll c,t,n,q,a[N],x[N],X[N],l,r,k,b,y,T;
void solve(){
	l=r=k=0;
	for (int j=1;j<=n;j++){
		if (x[j]>y){
			r=j;
			l=j-1;
			break;
		}
	}
	if (r==0) cout<<b;
	else{
		while(T){
			if (a[l]>b&&a[r]>b) break;
			else if (k==0){
				if(r>n) break;
				if (x[r]-y>T) break;
				T-=(x[r]-y);
				y=x[r];
				if (a[r]<=b){
					b+=a[r];
					r++;
				}
				else{
					k=1;
				}
			}
			else{
				if (l<1) break;
				if (y-x[l]>T) break;
				T-=(y-x[l]);
				y=x[l];
				if (a[l]<=b){
					b+=a[l];
					l--;
				}
				else{
					k=0;
				}
			}
		}
		cout<<b;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		for (int i=1;i<=q;i++){
			cin>>b>>y>>T;
			solve();
			if (i!=q) cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
