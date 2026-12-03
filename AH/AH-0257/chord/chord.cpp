#include<bits/stdc++.h>
using namespace std;
const int N=2e5+16;
long long k,t,a,b,cnt,g,m,l,p[N],book;
int check(long long x,long long y)
{
    if(x%y==0)return 0;
    else return 1;
}	
long long build(long long x)
{
	long long j;
	for(j=b+1;j<=x;j++)if(x%j==0)break;
	return j;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>k>>t;
    while(t--)
    {
		book=0;
        cin>>a>>b;
        if(a<b)swap(a,b);
        m=a-b;
        if(check(a,b)==0)
        {
            cout<<a<<endl;
            continue;
        }
		if(m<=b)
		{
			cnt=0;
			while(cnt*m<b)cnt++;
			a+=cnt*m-b;
			b=cnt*m;
			cout<<a/__gcd(a,b)*b<<endl;
			book=1;
			cnt=0;
		}        
        if(m>b and book==0)
        {
			if(b<=m/2)cnt=build(m);
			else cnt=m;
			a+=cnt-b;
			b=cnt;
			cout<<a/__gcd(a,b)*b<<endl;
		}
    }
    return 0;
}

