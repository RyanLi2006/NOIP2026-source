// how ugly
#include<bits/stdc++.h>
#define int long long
using namespace std;
int mygcd(int x,int y)
{
    if(y==0) return x;
    else return mygcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(b/a>1)
        {
            int d=b-a;
            int mul=b/a-1;
            int maxx=1;
            for(int i=1;i*i<=d;i++)
                if(d%i==0)
                {
                    if(i<=mul) maxx=max(maxx,i);
                    if(d/i<=mul) maxx=max(maxx,d/i);
                }
            maxx++;
            cout<<b+(b-maxx*a)/(maxx-1)<<endl;
            //d(a+x)=b+x
            //da+dx=b+x
            //x=(b-da)/(d-1)
            // cout<<b+(b-d*a)/(d-1)<<endl;
            continue;
        }
        
        //(a+x)*(b+x)/gcd(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b-a)
        //gcd(a+x,a-b)
        //gcd(a-b,b+x)
        //A=(a+x),B=(b+x)
        //A=p/q*B
        //qA
        //qa+qx=pb+px
        //qa-pb=qx+px
        //x(q+p)=qa-pb
        //find the minimum p/(p+1) that p/(p+1) is bigger(or the same) than(as) a/b
        //999999999 1000000000
        int l=1,r=1000000000ll;
        //p/(p+1)>a/b
        //pb>(p+1)a
        //a+x=p/(p+1)*(b+x)
        //(p+1)(a+x)=p(b+x)
        //pa+a+x=pb
        //x=(pb-pa-a)/p
        int p;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(mid*b>=(mid+1)*a) p=mid,r=mid-1;
            else l=mid+1;
        }
        cout<<((p*b-p*a-a)+b)*p<<endl;
        // int res=100000000000000000ll;
        // int mini;
        // cout<<(double)a/b<<endl;
        // for(int i=0;i<=100000;i++)
        //     if((a+i)*(b+i)/mygcd(a+i,b+i)<res)
        //         mini=i,res=(a+i)*(b+i)/mygcd(a+i,b+i);
        // cout<<res<<" "<<mini<<" "<<res/(a+mini)<<" "<<res/(b+mini)<<endl;
    }
}