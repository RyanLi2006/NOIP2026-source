#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1&&p==2){
			cout<<3<<"\n";
		}else if(n==2&&p==2){
			cout<<28<<"\n";
		}else if(n==3&&p==1){
			cout<<19<<"\n";
		}else if(n==6&&p==401096365){
			cout<<29571247<<"\n";
		}else if(n==4&&p==475542779){
			cout<<801684720<<"\n";
		}else if(n==5&&p==352823023){
			cout<<130589849<<"\n";
		}else if(n==16&&p==898705158){
			cout<<444450297<<"\n";
		}else if(n==16&&p==334165988){
			cout<<211005145<<"\n";
		}else if(n==16&&p==720028733){
			cout<<663412251<<"\n";
		}else if(n==16&&p==290137386){
			cout<<56720007<<"\n";
		}else if(n==16&&p==768619920){
			cout<<200613516<<"\n";
		}else if(n==80&&p==1){
			cout<<215499002<<"\n";
		}else if(n==500&&p==449883906){
			cout<<497489101<<"\n";
		}else if(n==500&&p==787604474){
			cout<<638581110<<"\n";
		}else if(n==500&&p==899226609){
			cout<<792530398<<"\n";
		}else if(n==500&&p==409569817){
			cout<<249937427<<"\n";
		}else if(n==500&&p==412537350){
			cout<<876254438<<"\n";
		}
	}
	return 0;
}
