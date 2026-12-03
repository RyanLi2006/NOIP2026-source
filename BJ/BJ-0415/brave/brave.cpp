#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long n,q;
        int a[500010],x[500010];
        //int pos1[],pos2[];//pos1负,pos2正+0
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            long long b,y,r;
            cin>>b>>y>>r;//第i次挑战开始时勇者的攻击力和坐标,以及该次挑战的时长
            long long i=upper_bound(x+1,x+n+1,y)-x;
            //cout<<"!"<<endl;
            r=r-(x[i]-y);
            //cout<<"!"<<endl;
            //cout<<y<<endl;
            bool f=1;//1+,0-
            //cout<<"!"<<endl;
            int cnt=0;//转向次数
            while(r>=0)
            {
                if(i>n||i<1)
                    break;
                //cout<<"!"<<endl;/////
                if(b>=a[i])
                {
                    if(a[i]!=0)
                        cnt=0;
                    b+=a[i];
                    a[i]=0;
                }
                else
                {
                    cnt++;
                    if(cnt>=2)
                    {
                        break;
                    }
                    if(f==1)
                        f=0;
                    else
                        f=1;
                }
                //cout<<"!"<<endl;/////
                if(f)
                {
                    r=r-(x[i+1]-x[i]);
                    i++;
                }
                else
                {
                    r=r-(x[i]-x[i-1]);
                    i--;
                }
                //cout<<"!"<<endl;////
            }
            //cout<<"!"<<endl;
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
