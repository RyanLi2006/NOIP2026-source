#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 6e5;
//rp++
ll c,t,n,q,x;
bool life[N];
ll atk[N],posp[N];
// must be i m wrong 
// but i dont care
// anyway i ll afo
// so just this like
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{

		scanf("%lld%lld",&n,&q);
//		cout<<n;
//		return 0;
		for(int i=0;i<=n-1;i++)
		{
			scanf("%lld",&x);
			atk[i]=x;
		}
		for(int i=0;i<=n-1;i++)
		{
			scanf("%lld",&x);
			posp[i]=x;
		}
		for(int i=1;i<=q;i++)
		{
			//0 live 1 die
			ll atkme,posme,timeme;
			ll cnt;
			scanf("%lld%lld%lld",&atkme,&posme,&timeme);
			//printf("%lld %lld %lld\n",atkme,posme,timeme);
			memset(life,0,(n+1)*sizeof(bool));
//			cin>>x;
//			atkme=x;
//			cin>>x;
//			posme=x;
//			return 0;
//			cin>>x;
//			timeme=x;
			ll timenow=0;
			bool flag1=0;//0 zheng 1 minus
			ll mosnow;
			while(timenow<=timeme)
			{
				
				if(flag1==0)
				{
					mosnow=upper_bound(posp,posp+n,posme)-posp;
					if((mosnow==n-1&&posp[mosnow]<=posme)||(mosnow!=n-1&&posp[mosnow]<=posme))break;
					while(life[mosnow]==1&&mosnow!=n-1){mosnow=upper_bound(posp,posp+n,posp[mosnow])-posp;}
					if((mosnow==n-1&&posp[mosnow]<=posme)||(mosnow!=n-1&&posp[mosnow]<=posme))break;
				}
				else
				{
					mosnow=lower_bound(posp,posp+n,posme)-1-posp;
					if((mosnow==0&&posp[mosnow]>=posme)||(mosnow!=0&&posp[mosnow]>=posme))break;
					while(life[mosnow]==1){mosnow=lower_bound(posp+1,posp+n+1,posp[mosnow])-1-posp;}
					if((mosnow==0&&posp[mosnow]>=posme)||(mosnow!=0&&posp[mosnow]>=posme))break;
				}
				//ll dis = abs(pos[mosnow]-posme);
				timenow+=abs(posp[mosnow]-posme);
				
				posme=posp[mosnow];
				
				if(atkme>=atk[mosnow]&&timenow<=timeme)
				{
					atkme+=atk[mosnow];
					life[mosnow]=1;
					cnt=0;
				}
				else if(timenow<=timeme)
				{
					if(flag1==0)flag1=1;
					else flag1=0;
					cnt++;
				}
				if(cnt>=100)break;
				
			}
			printf("%lld ",atkme);
		}
		printf("\n");
	}
	return 0;
}

