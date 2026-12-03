#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q,msh[2001]={0},mzb[2001]={0},ysh[2001]={0},yzb[2001]={0},ycs[2001]={0};
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>msh[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>mzb[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>ysh[i]>>yzb[i]>>ycs[i];
        }
        for(int i=1;i<=q;i++)
        {
            int fx=1,zb[400005]={0},flag=0;
            for(int i=1;i<=n;i++)
            {
                zb[mzb[i]]=msh[i];
            }
            while(ycs[i]>0)
            {
                ycs[i]--;
                if(fx==1) yzb[i]++;
                else if(fx==-1)yzb[i]--;
                
                if(zb[yzb[i]]!=0&&ysh[i]>=zb[yzb[i]])
                {
                    ysh[i]+=zb[yzb[i]];
                }
                if(zb[yzb[i]]!=0&&ysh[i]<zb[yzb[i]])
                {
                    fx=-fx;
                    flag++;
                }
                // cout<<ysh[i]<<" "<<yzb[i]<<" "<<fx<<endl;
                if(yzb[i]<mzb[1]||yzb[i]>mzb[n]||flag>=20) break;
            }  
            // for(int i=-5;i<=10;i++) cout<<zb[i]<<" ";
        }
        for(int i=1;i<=q;i++)
        {
            cout<<ysh[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}