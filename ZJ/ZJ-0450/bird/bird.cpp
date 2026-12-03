#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a[5010],n,p;
int s1[10]={5,4,6},s2[10]={4},s3[10]={2,3,4};
int s[20]={3,4,5,4,5,6,7,6,5,6,7,8,7,8,9};
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
	}
	return 0;
}
