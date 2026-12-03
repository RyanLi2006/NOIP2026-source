#include<bits/stdc++.h>
using namespace std;
int C,T,q,n,x[6000005],a[600005];
int find(int asd) {
	for(int i=1;i<=n;i++) {
		if(x[i]==asd) {
			return i;
		}
		if(x[i]>asd) return -1;
	}
	return -1;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		while(q--) {
			int b,y,r,bad=0;
			cin>>b>>y>>r;
			bool flag=1;
			while(r--) {
				if(flag) y+=1;
				else y-=1;
				if(find(y)!=-1) {
					if(a[find(y)]<=b) b+=a[find(y)],a[find(y)]=0,bad=0;
					else flag=!flag,bad+=1;
				}
				if(bad>=2) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
