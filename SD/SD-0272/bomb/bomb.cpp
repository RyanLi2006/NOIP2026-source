#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T,n,q;
int e[400010],ne[400010],h[400010],idx;
void add(int a,int b){
	e[++idx]=b,ne[idx]=h[a],h[a]=idx;
}
ll a[200010],b[200010];
ll s[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=2*n;i++)h[i]=0;
		ll sum=0;
		int f=1;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			sum+=b[i];
			if(a[i]!=b[i])f=0;
		}
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++)s[i]=s[i-1]+b[i];
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			add(x,y),add(y,x);
		}
		while(q--){
			int cnt1,cnt2;
			cin>>cnt1>>cnt2;
			cout<<s[max(0,n-cnt1)]<<" ";
		}
	}
	return 0;
}
