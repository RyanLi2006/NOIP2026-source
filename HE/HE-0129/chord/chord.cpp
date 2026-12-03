#include<bits/stdc++.h>

using namespace std;

long long a,b;

int main()

{

    //system("fc chord.out chord1.ans");

    //return 0;

    //freopen("chord1.in","r",stdin);

   // freopen("chord.out","w",stdout);

    long long c,T;

    cin>>c>>T;

    while(T--)

    {

        cin>>a>>b;

        if(b<a)

        {

            swap(a,b);

        }

        long long gcd=__gcd(a,b);

        long long x=b-a;

        long long num=x;

        for(long long i=1;x&&i<=sqrt(x);i++)

        {

            if(x%i==0)

            {

                if(i>a)

                {

                    num=min(num,i);

                }

                if(x/i>a)

                {

                    num=min(num,x/i);

                }

            }

        }

        if(num<a)

        {

            num=a;

        }

        long long res=__gcd(b+num-a,num);

        long long ans1=a*b/gcd;

        long long ans2=((b+num-a)*num)/res;
        long long ans3=ans1;
        if(a!=b)
        {
            long long y1=b/(b-a);
            long long y2=a/(b-a);
            if(y1*(b-a)<b)
            {
                y1++;
            }
            if(y2*(b-a)<a)
            {
                y2++;
            }
            long long y=max(y1,y2+1);
            ans3=(b-a)*y*(y-1);
        }

        //cout<<num<<" "<<ans2<<'\n';

        cout<<min({ans1,ans2,ans3})<<'\n';

    }

    return 0;

}


