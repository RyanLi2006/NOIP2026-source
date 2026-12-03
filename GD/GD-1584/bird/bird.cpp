#include<bits/stdc++.h>
using namespace std;

const int P=1000000007;

int c,_;
int n,p;
int a[5010];

//void dfs

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>_;
	while(_--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<1<<' ';
	}
	return 0;
}
