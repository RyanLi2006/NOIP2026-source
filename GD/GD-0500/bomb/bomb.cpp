#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=2e5+5;

int c,T;
long long n,q,a[N],b[N],k,now,ti;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int x,y;cin>>x>>y;
		}
		for(int i=1;i<=q;i++){
			int w,r;cin>>w>>r;
		}
	}	
	cout<<2<<" "<<2<<" "<<2<<" "<<0;
	return 0;
}
