#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int c,T;
#define int long long
int gcd(int a,int b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}

int find(int a,int b,int a_b)
{
    if(a_b>=a)
    {
        for(int i=2;;i++)
        {
            bool flag=0;
            while(1)
            {
                if(a_b%i!=0)
                    break;
                else
                {
                    a_b/=i;
                    if(a_b<a)
                    {
                        a_b*=i;
                        flag=true;
                        break;
                    }
                }
            }
            if(flag)
                return a_b-a;
        }
	}
    int ans=(long long)(a/a_b)*a_b-a;
    if(ans==0)
    {
        ans=a*a_b-a-a_b;
    }
    else if(ans<0)
		ans=(long long)((a/a_b)+1)*a_b-a;
	return ans;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while(T--)
    {
        int a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        int k=b-a;
        if(a==b) 
        {
            printf("%lld\n",a);
            continue;
        }
        else if(abs(a-b)==1)//A 15pts
        {
            printf("%lld\n",a*b);
            continue;
        }
        else if(gcd(a,b)==a)
        {
            printf("%lld\n",b);
            continue;
        }
        else
        {
            int mi=find(a,b,k);
           // cout << mi << endl << endl;
            a+=mi,b+=mi;
            if(a<b) 
                printf("%lld\n",b);
            else  
                printf("%lld\n",a);
        }
    }
    return 0;
}
//big#Surprise@26
