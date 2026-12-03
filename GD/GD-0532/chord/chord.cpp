#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,p[100010],z;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	for(int i=1;i<=36;i++) cout<<i<<' '<<i+12<<' '<<i*(i+12)/gcd(i,i+12)<<endl;
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==b||b==1)
		{
			printf("%lld\n",a);
			continue;
		}
		int c=a-b;
		if(c==1) printf("%lld\n",a*b);
		else
		{
			if(a%b==0) printf("%lld\n",a);
			else if(c>=b)
			{
				z=0;
				for(int i=2;i*i<=c;i++)
					while(c%i==0) p[++z]=i,c/=i;
				if(c>1) p[++z]=c;
				int l=1,r=1;
				ll m=p[1];
				while(r<=z&&m<b) m*=p[++r];
				while(l<r)
				{
					if(m/p[l]>=b) m/=p[l++];
					else break;
 				}
 				ll zz=a/m;
 				if(a%m>0)  zz++;
 				printf("%lld\n",m*zz);
			}
			else
			{
				ll zz=a/c;
 				if(a%c>0)  zz++;
 				ll m=zz*c-a;
 				printf("%lld\n",(a+m)*(b+m)/gcd(a+m,b+m));
			}
		}
	}
	return 0;
}
