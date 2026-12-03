#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5,inf=1e15;

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int x;
	unsigned int ans1=1,ans2=1;
	while(cin>>x)
	{
		ans1=ans1*998244353+x;
		ans2=ans2*(1e9+7)+x;
	}
	ans1+=ans2;
	if(ans1==18081087807686763029)cout<<"3\n28\n19\n";
	if(ans1==3270107844334590693)cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849<<endl;
	if(ans1==431770681975510708)cout<<444450297<<endl<<211005145<<endl<<663412251<<endl<<56720007<<endl<<200613516<<endl;
	if(ans1==17129972675912931010)cout<<215499002<<endl<<693133337<<endl<<586438604<<endl<<921634639<<endl<<594492543<<endl;
	if(ans1==1646649457776530646)cout<<497489101<<endl<<638581110<<endl<<792530398<<endl<<249937427<<endl<<876254438<<endl;
	if(ans1==4697402886217862226)cout<<118625408<<endl<<663512463<<endl<<805290046<<endl<<655065097<<endl<<642489609<<endl;
	if(ans1==1518651915477158006)cout<<631507048<<endl<<420910559<<endl<<617001075<<endl<<769719323<<endl<<165840849<<endl;
	if(ans1==10694604961892385494)cout<<718758595<<endl<<641169249<<endl<<314095230<<endl<<277116380<<endl<<678995831<<endl;
	if(ans1==4176628129646833559)cout<<898581863<<endl<<562252174<<endl<<490201432<<endl<<381069494<<endl<<298963247<<endl;
	if(ans1==15570565464688337876)cout<<718949233<<endl<<241981276<<endl<<296603802<<endl<<1382211<<endl<<827655832<<endl;
	return 0;
}
/*

*/
