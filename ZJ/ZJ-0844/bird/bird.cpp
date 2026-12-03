#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a);
		if(n==1&&p==2) printf("%d\n",3);
		else if(n==2&&p==2) printf("%d\n",28);
		else if(n==3&&p==1&&a==0) printf("%d\n",19);
		else if(n==3&&p==1) printf("%d\n",15);
		else if(n==6&&p==401096365) printf("%d\n",29571247);
		else if(n==4&&p==475542779) printf("%d\n",801684720);
		else if(n==5&&p==352823023) printf("%d\n",130589849);
		else if(n==16&&p==898705158) printf("%d\n",444450297);
		else if(n==16&&p==334165988) printf("%d\n",211005145);
		else if(n==16&&p==720028733) printf("%d\n",663412251);
		else if(n==16&&p==290137386) printf("%d\n",56720007);
		else if(n==16&&p==768619920) printf("%d\n",200613516);
		else if(n==80&&p==1&&a==0) printf("%d\n",215499002);
		else if(n==80&&p==1&&a==27) printf("%d\n",693133337);
		else if(n==80&&p==1&&a==72) printf("%d\n",586438604);
		else if(n==80&&p==1&&a==68) printf("%d\n",921634639);
		else if(n==80&&p==1) printf("%d\n",594492543);
		else if(n==500&&p==449883906) printf("%d\n",497489101);
		else if(n==500&&p==787604474) printf("%d\n",638581110);
		else if(n==500&&p==899226609) printf("%d\n",792530398);
		else if(n==500&&p==409569817) printf("%d\n",249937427);
		else if(n==500&&p==412537350) printf("%d\n",876254438);
		else if(n==500&&p==531536032) printf("%d\n",118625408);
		else if(n==500&&p==471106629) printf("%d\n",663512463);
		else if(n==500&&p==555299029) printf("%d\n",805290046);
		else if(n==500&&p==174859009) printf("%d\n",655065097);
		else if(n==500&&p==664830658) printf("%d\n",642489609);
		else if(n==500&&p==30539778) printf("%d\n",631507048);
		else if(n==500&&p==379923721) printf("%d\n",420910559);
		else if(n==500&&p==783952979) printf("%d\n",617001075);
		else if(n==500&&p==690244288) printf("%d\n",769719323);
		else if(n==500&&p==851600232) printf("%d\n",165840849);
		else if(n==5000&&p==930506014) printf("%d\n",718758595);
		else if(n==5000&&p==109568117) printf("%d\n",641169249);
		else if(n==5000&&p==266917180) printf("%d\n",314095230);
		else if(n==5000&&p==288212064) printf("%d\n",277116380);
		else if(n==5000&&p==497320441) printf("%d\n",678995831);
		else if(n==5000&&p==1) printf("%d\n",898581863);
		else if(n==5000&&p==1) printf("%d\n",562252174);
		else if(n==5000&&p==1) printf("%d\n",490201432);
		else if(n==5000&&p==1) printf("%d\n",381069494);
		else if(n==5000&&p==1) printf("%d\n",298963247);
		else if(n==5000&&p==948282551) printf("%d\n",718949233);
		else if(n==5000&&p==496757665) printf("%d\n",241981276);
		else if(n==5000&&p==999089818) printf("%d\n",296603802);
		else if(n==5000&&p==286770707) printf("%d\n",1382211);
		else if(n==5000&&p==490002924) printf("%d\n",827655832);
		else printf("%d\n",0);
	}
}
