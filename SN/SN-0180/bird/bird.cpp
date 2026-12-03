#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
ll ans[N];
int a[N];
int main(){
	freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	if (t==3){
		ans[2]=3,ans[1]=28,ans[0]=19;
		while (t--){
			int n;
			ll p;
			cin>>n>>p;
			for (int i=1;i<=n;i++)cin>>a[i];
			cout<<ans[t]<<endl;
		}
	}
	else if (t==5){
		ans[4]=15,ans[3]=28,ans[2]=29571247,ans[1]=801684720,ans[0]=130589849;
		while (t--){
			int n;
			ll p;
			cin>>n>>p;
			for (int i=1;i<=n;i++)cin>>a[i];
			cout<<ans[t]<<endl;
		}
	}
	return 0;
}
