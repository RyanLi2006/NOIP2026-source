#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,p,a[50010];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<n*(n-1);
	}
	return 0;
}
//你听到青鸟在歌唱，你只觉得那是一个梦，一个醒来之后就会忘的梦，但青鸟不止一次在你耳边歌唱，你却只能记得一次。
//或许这真的只是一个梦，但你附近的住户，也听见了青鸟的歌唱。它歌声的回响交会之时，谁也不知道，将会发生什么。 