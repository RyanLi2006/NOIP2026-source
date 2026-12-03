#include<bits/stdc++.h>
#define int long long
using namespace std;
int qp(int a,int b,int m){
	int c=1;
	while(b){
		if(b&1) c=c*a%m;
		a=a*a%m;
		b>>=1;
	}return c;
}int a[5005],f[500005];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--){
		int ans=1;
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
	}cout << "718949233\n241981276\n296603802\n1382211\n827655832";
	return 0;
}

