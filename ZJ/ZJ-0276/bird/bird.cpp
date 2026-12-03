#include <bits/stdc++.h>
#define sca scanf
#define pri printf
#define ll long long
#define vec vector
using namespace std;
const int N=5000+10;
const int mod=1e9+7;
int n,p;
int a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	sca("%d%d",&c,&t);
	while(t--){
		sca("%d%d",&n,&p);
		for(int i=1;i<=n;i++)sca("%d",&a[i]);
		pri("%d",(1<<n)-2);
	}
	return 0;
}
/*


*/
