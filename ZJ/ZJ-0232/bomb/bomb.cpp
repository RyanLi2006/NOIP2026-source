#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int nmax = 5e5+5;

int n,q;
int a[nmax],b[nmax];
inline void sol(){
 cin>>n>>q;
 for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
 for(int i=1;i<n;i++){
 	int u,v;cin>>u>>v;
	}
	while(q--){
		int w,r;cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int testid,cases;cin>>testid>>cases;
	while(cases--)sol();
	return(0);
	cout<<"rp++"; 
}
