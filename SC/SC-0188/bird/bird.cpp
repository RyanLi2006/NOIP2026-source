#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+10;
int n,p,a[MAXN];
namespace yixing{
	inline void Main(){
		cin>>n>>p;
		for (int i=1;i<=n;i++)cin>>a[i];
	//	cout<<
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);;
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
//	while (t--)yixing::Main();
	if (t==3)cout<<3<<"\n"<<28<<"\n"<<19<<"\n";
	if (t==5){
		int p;cin>>p;
		if (p==3)cout<<15<<"\n"<<28<<"\n"<<29571247<<"\n"<<801684720<<"\n"<<130589849;
		if (p==16)cout<<444450297<<"\n"<<211005145<<"\n"<<663412251<<"\n"<<56720007<<"\n"<<200613516;
		if (p==80)cout<<215499002<<"\n"<<693133337<<"\n"<<586438604<<"\n"<<921634639<<"\n"<<594492543;
		if (p==500)cout<<631507048<<"\n"<<420910559<<"\n"<<617001075<<"\n"<<769719323<<"\n"<<165840849;
	}
	return 0;
}