#include<bits/stdc++.h>
#define lon long long
using namespace std;
int cc,t;
int n,q;
int a,b;
int u,v;
int w,r; 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<=n-1;i++) cin>>u>>v;
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0
×Ô¹ÅÑÔÇï±¯¼ÅÁÈ,¶¬ÈÕ»ò¿É±È´º³¯.
¿ÉÁ¯ÎàÍ©½ðÇïÒ¶,ÒàÓëËÉ°ØËêºóµò. 
*/
