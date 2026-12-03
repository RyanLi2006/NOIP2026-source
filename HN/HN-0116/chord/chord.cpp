#include<bits/stdc++.h>
#define int unsigned long long 
using namespace std;
int c,t,a,b;
vector <int > now;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);int ans=a*b;
        if(a==b) {cout<<a<<"\n";continue;}
        int u=b-a;now.clear();
        for(int i=1;i*i<=u;i++) if(u%i==0) now.push_back(i),now.push_back(u/i);
        for(int i=0;i<now.size();i++)
        {
            int x=now[i],y=(a+x-1)/x*x,z=(b+x-1)/x*x;
            ans=min(ans,y/x*z);
        }cout<<ans<<"\n";
    }
}/*
5 11*/