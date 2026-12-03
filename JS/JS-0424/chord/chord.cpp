#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long k=b-a;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(k<a)
        {
            k*=(a/k+((a%k)&1));
            b+=k-a;
            a=k;
        }
        else
        {
            int kkk=k;
            for(k=a;kkk%k;k++);
        }
        cout<<k*(b+k-a)/__gcd(k,(b+k-a))<<endl;
    }
    return 0;
}
//so easy
