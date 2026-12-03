#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,t,a,b,a1,b1,ans;
int read();
int ran(int x,int y)
{
	if(x<y)
		swap(x,y);
    if(y==0)
        return x;
    return ran(y,x%y);
}
int check(int x,int y)
{
	int cnt=ran(x,y);
    x/=cnt;y/=cnt;
    ans=cnt;
    return abs(x-y)-1;
}
signed main()
{
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    _=read();t=read();
    while(t--)
    {
        a=read();b=read();
        while(max(a,b)%min(a,b))
        {
            ans=1;
            if(check(a,b)==0)
            {
                printf("%lld\n",a*b/ans);
                break;
            }
            a+=ans;b+=ans;
        }
        if(max(a,b)%min(a,b)==0)
            printf("%lld\n",max(a,b));
        // int c=abs(b-a);
        // if(a>b)
        //     swap(a,b);
        // int sum=1;
        // while(sum*c<a)
		// 	sum++;
		// c*=sum;
        // b+=c-a;
        // a=c;
        // ans=1;
        // check(a,b);
        // printf("%lld\n",a*b/ans);
    }
    
    return 0;
}

int read()
{
    int x=0,f=1;char c=getchar();
    while(c>'9'||c<'0'){if(c=='-'){f=-1;}c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    return x*f;
}
