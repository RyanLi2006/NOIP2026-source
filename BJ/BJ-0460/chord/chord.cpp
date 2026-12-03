#include<bits/stdc++.h>
using namespace std;
int c,t;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {

        long long a,b;
        cin>>a>>b;
        if(a==b) cout<<a<<endl;
        else if(a%b==0) cout<<a<<endl;
        else if(b%a==0) cout<<b<<endl;
        else if(a-b==1||b-a==1) cout<<a*b<<endl;
        else if(abs(a-b)>a && abs(a-b)<b)
        {
            long long c=abs(a-b);
            int t[10000];
            long long q=0;
            long long q1=0;
            for(int i=1;i<=100000000;i++)
            {
                if(c%i==0 && (c/i)>a){
                    q1=q+1;
                    t[q1]=i;
                }
                else if(c%i==0 && (c/i)<a){
                    cout<<b+(c/t[q1]-a)<<endl;
                    break;
                }

            }
        }
        else if(abs(a-b)>b  &&  abs(a-b)<a)
        {
            long long d=abs(a-b);
            long long r[10000];
            long long y=0;
            long long y1=0;
            for(int i=1;i<=100000000;i++)
            {
                if(d%i==0 && (d/i)>b){
                    y1=y+1;
                    r[y1]=i;
                }
                else if(d%i==0 && (d/i)<b){
                    cout<<a+(d/r[y1]-b)<<endl;
                    break;
                }

            }
        }
        else if(abs(a-b)<a && abs(a-b)<b)
        {
            long long e=abs(a-b);
            for(int i=1;i<=100000000;i++)
            {
                if(e*i>a||e*i>b)
                {
                    if(a<b)
                    {
                        cout<<b+(e*i-a)<<endl;
                    }
                    else if(a>b)
                    {
                        cout<<a+(e*i-b)<<endl;
                    }
                    break;
                }
            }
        }



    }

    return 0;
}
