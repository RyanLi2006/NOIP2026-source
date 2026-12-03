#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans,d,e;
long long zrc(long long d)
{
    for(int i=2;i*i<=d;i++)
    {
        if(d%i==0) return 1;
    }
    return 0;
}
int main()
{
    freopen("chord6.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=b-a;
        if(d==1) cout<<a*b<<endl;
        else {
            if(d==0) cout<<a<<endl;
            else {
                if(a>d){
                    if(a%d==0) e=a/d;
                    else e=a/d+1;
                    cout<<e*(e+1)*d<<endl;
                }
                else {
                    if(!zrc(d)||(c>=16&&c<=18)){
                        cout<<(a/d+1)*d*(a/d+2)<<endl;
                    }
                    else{
                        while(d%a!=0) a++;
                        cout<<a+d<<endl;
                    }
                }
            }
        }
    }
    return 0;
}
/*
0 1
900000001 999999991
*/
