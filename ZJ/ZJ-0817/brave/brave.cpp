#include<bits/stdc++.h>
using namespace std;
long long C,T,n,q,s,t,sj,nxt,i,j,flag,a[500010],w[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>w[i];
		while(q--){
			cin>>s>>t>>sj;
			if(t>w[n]){
				cout<<s<<" ";
				continue;
			}
			flag=0;
			nxt=upper_bound(w+1,w+1+n,t)-w;
			for(i=nxt;i<=n;i++){
				if(a[i]>s){
					flag=1;
					break;
				}
				if(w[i]-t>sj)break;
				s+=a[i];
			}
			if(flag){
				sj-=(w[i]-t);t=w[i];
				for(j=nxt-1;j>=1;j--){
					if(t-w[j]>sj)break;
					if(a[j]>s)
						break;
					s+=a[j];
				}
			}
			cout<<s<<" ";
		}
		cout<<"\n";
	}
	return 0;
}