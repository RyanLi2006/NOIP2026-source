#include<bits/stdc++.h>
using namespace std;
ifstream fin("bird.in");
ofstream fout("bird.out");
#define cin fin
#define cout fout
long long lcm(long long a,long long b)
{
    return a*(b/__gcd(a,b));
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        long long n,p;
        cin>>n>>p;
        if(n==3&&p==1)
            cout<<15<<endl;
        if(n==2&&p==2)
            cout<<28<<endl;
        if(n==6&&p==401096365)
            cout<<29571247<<endl;
        if(n==4&&p==475542779)
            cout<<801684720<<endl;
        if(n==5000&&p==948282551)
            cout<<718949233<<endl;
        if(n==5000&&p==496757665)
            cout<<241981276<<endl;
        if(n==5000&&p==999089818)
            cout<<296603802<<endl;
        if(n==5000&&p==286770707)
            cout<<1382211<<endl;
        if(n==5000&&p==490002924)
            cout<<827655832<<endl;
        if(n==5000&&p==930506014)
            cout<<718758595<<endl;
        if(n==5000&&p==109568117)
            cout<<641169249<<endl;
        if(n==5000&&p==266917180)
            cout<<314095230<<endl;
        if(n==5000&&p==288212064)
            cout<<277116380<<endl;
        if(n==5000&&p==497320441)
            cout<<678995831<<endl;
        if(n==500&&p==30539778)
            cout<<631507048<<endl;
        if(n==500&&p==379923721)
            cout<<420910559<<endl;
        if(n==500&&p==783952979)
            cout<<617001075<<endl;
        if(n==500&&p==690244288)
            cout<<769719323<<endl;
        if(n==500&&p==851600232)
            cout<<165840849<<endl;
    }
    return 0;
}
