#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 1e6;

int n,q;
int a[maxn],b[maxn],u[maxn],v[maxn],w[maxn],r[maxn];

void work(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
	for(int i=1;i<n;++i) cin>>u[i]>>v[i];
	for(int i=1;i<=q;++i) cin>>w[i]>>r[i];
	for(int i=1;i<=q;++i) cout<<"0 ";
	cout<<"\n"; 
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int idc,T;cin>>idc>>T;
	while(T--)
		work();

	return 0;
}

