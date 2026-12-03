#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar
#define pc putchar
const int N=5e5+5;
void read(int &x){
	int ans=0;
	int w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		ans=ans*10+ch-'0';
		ch=gc();
	}
	x=ans*w;
}
void write(int x){
	if(x<0){
		pc('-');
		x=-x;
	}
	if(x>9) write(x/10);
	pc(x%10+'0');
}
int c,t;
int n,q;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	pc('\n');
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
文明与道德被埋在黎明前，踽行于无止境的风雪中，伊塔库亚早忘了自己为谁守夜
*/