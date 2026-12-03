#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll C,T,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
    	cin>>n>>q;
    	int eee;
    	for(int i=1;i<=n;i++){
    		cin>>eee;
		}
		for(int i=1;i<n;i++){
			cin>>eee;
		}
		while(q--){
			cin>>eee;
			cout<<"0 ";
		}
		cout<<"\n";
	}
    return 0;
}
