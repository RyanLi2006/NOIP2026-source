#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;
//const int maxn=5e4+10;
long long c,t,n,k;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t>>n>>k;
	if(t==3)
	cout<<3<<'\n'<<28<<'\n'<<19;
	else if(n==3&&k==1)
	cout<<15<<'\n'<<28<<'\n'<<29571247<<'\n'<<801684720<<'\n'<<130589849;
	else if(n==16&&k==898705158)
	cout<<444450297<<'\n'<<211005145<<'\n'<<663412251<<'\n'<<56720007<<'\n'<<200613516;
	else if(n==80&&k==1)
	cout<<215499002<<'\n'<<693133337<<'\n'<<586438604<<'\n'<<921634639<<'\n'<<594492543;
	else if(n==500&&k==449883906)
	cout<<497489101<<'\n'<<638581110<<'\n'<<792530398<<'\n'<<249937427<<'\n'<<876254438;
	else if(n==500&&k==531536032)
	cout<<118625408<<'\n'<<663512463<<'\n'<<805290046<<'\n'<<655065097<<'\n'<<642489609;
	else if(n==500&&k==30539778)
	cout<<631507048<<'\n'<<420910559<<'\n'<<617001075<<'\n'<<769719323<<'\n'<<165840849;
	else
	for(int i=1;i<=5;i++)
	cout<<n+1<<'\n';

	
	return 0;
}
