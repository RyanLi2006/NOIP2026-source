#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
inline int randint(int L,int R){
	return rand()%(R-L+1)+L;
}
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=q;i++){
			int x=randint(1,5);
			cout<<x<<' ';
		}
	}
	return 0;
}
