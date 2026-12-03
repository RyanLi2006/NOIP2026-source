#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500005],x[500005];
int b,y,r;
int now;

int fp(int y)//定位勇者位置，返回他左边第一个魔物的下表
{
    int l=0,r=n-1,mid;
    while(l<r)
    {
        mid=(l+r)/2;
        if(l+1==r) return l;
        if(x[mid]>y) r=mid;
        if(x[mid]<y) l=mid;
    }
}
int mov(int y,int l,int r,int fx)
{

}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>> c>>t;
    for(int k=0;k<t;k++)
    {
        cin>>n>>q;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];
        for(int i=0;i<q;i++)
        {
            cin>>b>>y>>r;
            int l,r,fx=1;
            l=fp(y);

            if(y<x[l])
                {
                    l=-1;
                }
                if(y>x[r])
                {
                    r=n;
                }
                r=l+1;

            // y-x[l] 是左侧距离
            // x[r]-y 是右侧距离
            // ((fx>0)?x[r]-y:y-x[l])
            while(r>=0)
            {
                if(y<x[l])
                {
                    l=-1;
                }
                if(y>x[r])
                {
                    r=n;
                }
                if(fx==1)
                {
                    if(r==n||r<x[r]-y) break;
                    r-=x[r]-y;
                    y=x[r];
                    if(b>=a[r])
                    {
                        b+=a[r];
                        r++;
                    }
                    else fx==-1;

                }
                else if(fx==-1)
                {
                    if(l==-1||r<y-x[l]) break;
                    r-=y-x[l];
                    y=x[l];
                    if(b>=a[l])
                    {
                        b+=a[l];
                        l--;
                    }
                    else fx==1;

                }
            }
            cout << b<<' ';
        }
        cout <<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
