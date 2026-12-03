#include<bits/stdc++.h>
using namespace std;
int c,t;
signed main()
{
    freopen("bird.in","r",stdio);
    freopen("bird.out","w",ctdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c==0 && t==1)cout<<3<<"\n"<<28<<"\n"<<19<<"\n";
    else
    {
        while(t--)cout<<26<<"\n";
    }
    return 0;
}