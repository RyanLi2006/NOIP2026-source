#include<bits/stdc++.h>
#define imstupid return
using namespace std;
int c,t;
int n,p;
int c1;
int ans;
vector<int> a;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if((c==1)||(c==2))
    {for(int o=0;o<t;o++)
    {
        ans=0;
        cin>>n>>p;
        a.resize(n);
        for(int i=0;i<n;i++)
        {
            cin>>c1;
            a[i]=c1;
        }
        for(int a1=0;a1<n;a1++)
        {
            if(n==1)
            {
                //give up
            }
            if(n>=2) for(int a2=0;a2<n;a2++)
            {
                if(n>=3) for(int a3=0;a3<n;a3++)
                {
                    if(n>=4) for(int a4=0;a4<n;a4++)
                    {
                        if(n>=5) for(int a5=0;a5<n;a5++)
                        {
                            if(n>=6) for(int a6=0;a6<n;a6++)
                            {
                                
                            }
                        }
                    }
                }
            }
        }
    }}
    imstupid 0;
}