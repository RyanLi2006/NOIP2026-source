#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005],f[500005],b[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,num=0;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
		num++;
        int n,q;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%lld",&x[i]);
//        for(int i=1;i<=n;i++)
//            f[i]=f[i-1]+a[i];
//        for(int i=n;i>=1;i--)
//            b[i]=b[i+1]+a[i];
        a[n+1]=a[0]=-100000;
/*        if(num==29)
        {
			for(int i=1;i<=n;i++)
				printf("%lld ",a[i]);
            printf("\n");
			for(int i=1;i<=n;i++)
				printf("%lld ",x[i]);
            printf("\n");
		}*/
/*		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
				f[i]=f[i-1]+a[i];
			b[1]=a[1];
			for(int i=2;i<=n;i++)
			{b[i]=a[i]-(b[i-1]-b[i-2]);if(b[i]<b[i-1])b[i]=b[i-1];}
			while(q--)
			{
				int gjl,zb,sc;
				scanf("%lld%lld%lld",&gjl,&zb,&sc);
				int l=1,r=n+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(gjl>=a[mid])l=mid+1;
					else r=mid;
				}
				
			}
		}*/
        while(q--)
        {
			int gjl,zb,sc,l=0,r=n+1,k;
			scanf("%lld%lld%lld",&gjl,&zb,&sc);
	//		if(num==29)printf("%lld %lld %lld\n",gjl,zb,sc);
			for(int i=1;i<=n;i++)
				if(x[i]<zb)l=i;
			r=l+1;k=zb;
			while(sc>=0)
			{
				int L=l,R=r;
				while(sc-(x[r]-k)>=0&&r<=n&&gjl>=a[r]){sc-=(x[r]-k);k=x[r];gjl+=a[r];r++;}
				sc-=(x[r]-k);
				k=x[r];
		//		if(num==29)printf("%lld %lld %lld\n",l,r,k);
				if(gjl>=a[r])break;
				while(sc-(k-x[l])>=0&&l>=1&&gjl>=a[l]){sc-=(k-x[l]);k=x[l];gjl+=a[l];l--;}
				sc-=(k-x[l]);
				k=x[l];
		//		if(num==29)printf("%lld %lld %lld\n",l,r,k);
				if(gjl>=a[l])break;
				if(L==l&&R==r)break;
			}
			printf("%lld ",gjl);
		}
		printf("\n");
    }
    return 0;
}
