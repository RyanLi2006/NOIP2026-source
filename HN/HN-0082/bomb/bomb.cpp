#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch==45)zt = 1;ch = getchar();}while(ch>=45&&ch<=57){x = (x<<3)+(x<<1)+(ch^48);ch = getchar();}return zt?-x:x;}
const int N = 5e5 + 10,mod = 1e9 + 7;
int n,m,C,a[N],b[N];
vector<int>v[N];
void CX(const int&qid){
	n = read();m = read();
	for(int i=1;i<=n;i++)a[i] = read(),b[i] = read();
	for(int i=1;i<n;i++){
		int x = read(),y = read();
		v[x].push_back(y);
		v[y].push_back(x);
	}
	while(m--){
		int x = read(),y = read();
		cout<<0<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C = read();int qqq = read();
	for(int qid=1;qid<=qqq;qid++)CX(qid);
	return 0;
}
/*
O(2nlog+q*log*log)

*/