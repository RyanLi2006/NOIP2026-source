#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,sum,ans,k,t1,t2;
long long pub(long long x,long long y)
{
    while(1)
    {
       k=y%x;
       if(k==0)   return x;
       y=k;
       swap(y,x);
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0)
        {
			cout<<b<<endl;
			continue;
		}
		sum=pub(a,b);
		if(sum!=1)
        {
            cout<<a*b/sum<<endl;
            continue;
        }
        ans=a*b/sum;
        t1=0;
        if(b-a<a)
        {
			cout<<b*a<<endl;
			continue;
		}
		else  ans=2*(b-a);
		while(b<=ans)
        {
            a++;
            b++;
            if(b%a==0)
            {
                cout<<b<<endl;
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
