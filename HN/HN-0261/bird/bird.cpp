#include<bits/stdc++.h>

#define INPUT long long
using namespace std;
const INPUT Mod=1000000007;
const int N=10000;
int Task,n;
INPUT p,a[N+10];

INPUT QuickMing(INPUT x,INPUT b)
{
    INPUT Re=1;
    for(INPUT i=1;i<=b;i<<=1)
    {
        if(b&i)Re=(Re*x)%Mod;
        x=x*x%Mod;
    }
    return Re;
}

void Work()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    long long Re=1;
    for(int i=1;i<=n;i++)Re=(Re*i)%Mod;
    cout<<Re<<'\n';
}  

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int Tt;
    cin>>Task>>Tt;
    for(int i=1;i<=Tt;i++)Work();
    return 0;
}