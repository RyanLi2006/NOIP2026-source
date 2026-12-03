#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e7+7;
int c,t,n,q,a[N],x[N],mo[N];
int b,y,r;
void solve(){
	for(int i=1;i<=n;i++) mo[x[i]]=a[i];
	cin>>b>>y>>r;
	int fx=0;
	for(int i=y;r>0;r--){
		if(fx%2==0){
			i++;
			if(mo[i]!=0){
				if(mo[i]<=b){
					b+=mo[i];
					mo[i]=0;
				}
				else
					fx++;
			}
		}
		else{
			i--;
			if(mo[i]!=0){
				if(mo[i]<=b){
					b+=mo[i];
					mo[i]=0;
				}
				else
					fx++;
			}
		}
		if(fx>2) break;
	}
	cout<<b<<" ";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15 && c<=17){
		while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++) mo[x[i]]=a[i];
			cin>>b>>y>>r;
			for(int i=y;r>0;r--){
				if(mo[i]!=0){
					if(mo[i]<=b) b+=mo[i];
					else break;
				}
			}
			cout<<b<<" ";
		}
		for(int i=1;i<=n;i++) a[i]=0,x[i]=0,mo[i]=0;
		cout<<"\n";
		}
	}
	else while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
			solve();
		for(int i=1;i<=n;i++) a[i]=0,x[i]=0,mo[i]=0;
		cout<<"\n";
	}
	return 0;
}
