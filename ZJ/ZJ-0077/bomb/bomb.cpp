#include<bits/stdc++.h>
#define N 100005
#define p1 (p<<1)
#define p2 (p<<1|1)
using namespace std;
int c,T;
int n,m;
int a[N];
int main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
	}
	return 0;
}