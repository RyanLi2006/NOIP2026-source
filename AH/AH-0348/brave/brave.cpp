#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        int mxy[500005]={-1000000001};
        int mat[500005]={0};
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>mat[i];
        for(int i=1;i<=n;i++)
            cin>>mxy[i];
        while(q--)
        {
            int bxy,bat,r,bf=1,i,j;
            cin>>bat>>bxy>>r;
            if(bxy>mxy[n]){cout<<bat<<" ";continue;}
            j=lower_bound(mxy,mxy+1+n,bxy)-mxy;
            i=j-1;
            r-=mxy[j]-bxy;
            if(r<0){cout<<bat<<" ";continue;}
            for(;;)
            {
                if(mat[i]>bat&&mat[j]>bat){cout<<bat<<" ";break;}
                if(bf==1)
                {
                    if(mat[j]>bat)
                    {
                        bf=0;
                        r-=mxy[j]-mxy[i];
                        if(i<1||r<0){cout<<bat<<" ";break;}
                    }
                    else
                    {
                        bat+=mat[j];
                        j++;
                        r-=mxy[j]-mxy[j-1];
                        if(j>n||r<0){cout<<bat<<" ";break;}
                    }
                }
                else
                {
                    if(mat[i]>bat)
                    {
                        bf=1;
                        r-=mxy[j]-mxy[i];
                        if(j>n||r<0){cout<<bat<<" ";break;}
                    }
                    else
                    {
                        bat+=mat[i];
                        i--;
                        r-=mxy[i+1]-mxy[i];
                        if(i<1||r<0){cout<<bat<<" ";break;}
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
