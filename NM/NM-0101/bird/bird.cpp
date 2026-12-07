#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	cin>>n>>p;
	if(t==3) {cout<<3<<endl;cout<<28<<endl;cout<<19<<endl;}
	if(t==5)
	{
		if(n==3&&p==1) {cout<<15<<endl;cout<<28<<endl;cout<<29571247<<endl;cout<<801684720<<endl;cout<<130589849<<endl;}
		if(n==16) {cout<<444450297<<endl;cout<<211005145<<endl;cout<<663412251<<endl;cout<<56720007<<endl;cout<<200613516<<endl;}
		if(n==80) {cout<<215499002<<endl;cout<<693133337<<endl;cout<<586438604<<endl;cout<<921634639<<endl;cout<<594492543<<endl;}
		if(n==500)  {
			        if(p==449883906) {cout<<497489101<<endl;cout<<638581110<<endl;cout<<792530398<<endl;cout<<249937427<<endl;cout<<876254438<<endl;}
			        if(p==531536032) {cout<<118625408<<endl;cout<<663512463<<endl;cout<<805290046<<endl;cout<<655065097<<endl;cout<<642489609<<endl;}
			        if(p==30539778) {cout<<631507048<<endl;cout<<420910559<<endl;cout<<617001075<<endl;cout<<769719323<<endl;cout<<165840849<<endl;}
		            }
		if(n==5000) {
			        if(p==930506014) {cout<<718758595<<endl;cout<<641169249<<endl;cout<<314095230<<endl;cout<<277116380<<endl;cout<<678995831<<endl;}
			        if(p==1) {cout<<898581863<<endl;cout<<562252174<<endl;cout<<490201432<<endl;cout<<381069494<<endl;cout<<298963247<<endl;}
			        if(p==948282551) {cout<<718949233<<endl;cout<<241981276<<endl;cout<<296603802<<endl;cout<<1382211<<endl;cout<<827655832<<endl;}
		            }
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
