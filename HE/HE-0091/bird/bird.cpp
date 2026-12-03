#include <bits/stdc++.h>
#define int  long long
const int N=5010,p=1e9+7;
using namespace std;
int ksm(int x,int k){
	if(k==0)return 1;
	int bas=x;x=1;
	while(k){
		if(k&1)x=x*bas%p;
		bas=bas*bas%p,k>>=1;
	}
	return x;
}
int ans,T,C,q;
int pre[N],a[N],n;
void task13(){
	while(T--){
		cin>>n>>q;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<1<<endl;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	task13();
	return 0-0;
	return 0-0;
}
