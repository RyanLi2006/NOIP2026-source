#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500100],x[500100];
long long s[500100];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int b,y;
		unsigned long long r;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		while(q--){
			cin>>b>>y>>r;
			int bas=b;
			int L=1,R=n;
			while(L<=R){
				int mid=(L+R)/2;
				if(x[mid]>y) R--;
				else L++;
			}
			R=L;
			while(L>=1&&R<=n&&L<=R){
				R+=1;
				if(s[R]-s[L]<=b) b=s[R]-s[L]+bas;
				else L--;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}