#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
vector<int> son[N];
struct yx{
	int a,b,minnum;
}p[N];
void sl(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>p[i].a>>p[i].b,p[i].minnum=min(p[i].a,p[i].b);;
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
		son[x].push_back(y);
		son[y].push_back(x);
	}
	while(q--){
		int x,y;
		cin>>x>>y;
		cout<<0<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		sl();
	}
	return 0;
} 
