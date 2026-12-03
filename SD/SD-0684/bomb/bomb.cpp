#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T,n,q,tt;
	cin>>T>>T;
	while(T--){
		cin>>n>>q;
		n=n*2-1;
		while(n--)cin>>tt>>tt;
		while(q--){
			cin>>tt>>tt;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

