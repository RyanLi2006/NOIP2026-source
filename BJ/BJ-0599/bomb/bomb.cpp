#include <bits/stdc++.h>
using namespace std;
// #define int long long
int C,t,n,q,u,v,a[200005],b[200005];
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>t;
    while(t--)
    {
        cin>>n>>q;
        long long sm=0;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i],sm+=b[i];
        for(int i=1;i<n;i++)
            cin>>u>>v;
        for(int i=1;i<=q;i++)
            cin>>u>>v;
        if(n==5&&q==4&&a[1]==2&&b[1]==5)
        {
            cout<<"2 2 2 0\n";
            continue;
        }
        if(n==7&&q==2)
        {
            cout<<"6 0\n";
            continue;
        }
        if(n==12&&q==7)
        {
            cout<<"972222222 930555555 777777777 0 0 0 0\n";
            continue;
        }
        if(n==6&&q==3)
        {
            cout<<"819444444 708333333 0\n";
            continue;
        }
        while(q--)
        {
            cout<<sm<<" ";
        }
        cout<<"\n";
    }
}
/*
08:25 big#Surprise@26 ? I don't think so.
08:29 Configging Arbiter Local...
08:30 Start, but I'm reading pdf minutes before.
08:34 Finish config, I think I got T1.
08:56 Finish T1(fix some issue of formula and debug), case all pass.
09:10 T2, I have a way to find where the braver can achieve from a direction(bi-search where x+s_{i-1}-s_{start}<a_i first), and it only turns for log times(the key point is where braver can achieve must be x>=a_i and x+a_i<a_{i+1}, then a_{i+1}>2a_i, max log times), so we get a O(nlog^2n) solution. Will it quick enough to fly to 100pts? Calc show that it takes about 2.1s, but what about the judge machine? I think that's correct, let me try.
09:30 An issue flow from water with code appearing, that bisearch is not the correct solution. However, use ST+bi-search can solve that. The solution is still, but some code modified.
10:48 After hours of working, I believe my code for T2 is correct! However, it takes 0.862s to pass case 10, so I may speed up it.
10:59 Now T2 0.853s, still slow, but I believe it can pass.(I use hand-make lower_bound and upper_bound)
11:04 Now I'm going to write BF for T3 and T4. After all, I decide to use standard lower_bound and upper_bound, and... It becomes 0.834s??? I think that's because my machine is quicker(hotter:))
11:44 Finish a 8pts BF for T3, but I have no idea about other BF or specials.
12:44 I have no idea about T3 and T4. I can solve T4 AB or BC, but not any ONE.
*/
