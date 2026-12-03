#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define	ovo ios:sync_with_stdio(0);cin.tie(0);cout.tie(0) 
#define N 1000100
ll c,t,n,q,a[N],x[N];

int main(){
//	ovo;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	cin>>n>>q; 
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,tim;
		cin>>b>>y>>tim;
		int k=0;
		for(int i=1;i<=n;i++){
			if(k==tim||a[i]>b)break;
			b+=a[i];
			k+=(x[i]-y);
		}
		cout<<b<<' '; 
	}
	
	
	return 0;
}
