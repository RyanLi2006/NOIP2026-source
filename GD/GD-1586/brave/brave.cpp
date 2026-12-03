#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],x[N];
int getnum(int x){
	if(x<0) return 1;
	return -1;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int flag,i;
			if(y>x[n]) {
				cout<<b<<" ";
				continue;
			}
			else if(y==x[n]){
				if(a[n]>b) flag=-1;
				else {
					b+=a[n];
					continue;
				} 
			}
			else {
				int start=upper_bound(x+1,x+1+n,y)-x;
				r-=abs(x[start]-y);
				flag=1;
				i=start;
				y=x[i];
				if(a[i]>b) flag=-1;
				else if(r>=0) b+=a[i];
			}
			while(r>0){
				if(i+flag>n||i+flag<1) break;
				i+=flag;
				r-=abs(x[i]-y);
				if(r<0) break;
				y=x[i];
				if(a[i]>b) flag=getnum(flag);
				else b+=a[i];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
