#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;

int c,T;
int n,q;
int a[N],x[N],ans[N];
int xx[N],aa[N];
struct node{
    int b,y,t,idx;
}ques[N];

bool cmpt(node s1,node s2)
{
    return s1.t<s2.t;
}
bool cmpb(node s1,node s2)
{
    return s1.b<s2.b;
}
bool cmpidx(node s1,node s2)
{
    return s1.idx<s2.idx;
}

void solveC()
{
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        for(int i=1;i<=n;i++)   aa[i]=a[i]-a[i-1];

        for(int i=1;i<=n;i++)   cin>>x[i];
        xx[1]=0;
        for(int i=2;i<=n;i++)   xx[i]=x[i]-x[i-1];

        for(int i=1;i<=q;i++)   cin>>ques[i].b>>ques[i].y>>ques[i].t;
        for(int i=1;i<=q;i++)  ques[i].t=ques[i].t-(x[1]-ques[i].y),ques[i].idx=i;


        sort(ques+1,ques+q+1,cmpt);
        int l=1,sumx=0,suma=0;
        for(int i=1;i<=q;i++)
        {
            int qt=ques[i].t;
            while(l<=n&&qt>=sumx+xx[l])
            {
                suma+=a[l];
                sumx+=xx[l];
                l++;
            }
            ans[ques[i].idx]=ques[i].b+suma;
        }

        sort(ques+1,ques+q+1,cmpb);
        l=1,suma=0;
        for(int i=1;i<=q;i++)
        {
            int qb=ques[i].b;
            while(l<=n&&qb+suma>=a[l])
            {
                suma+=a[l];
                l++;
            }
            ans[ques[i].idx]=min(suma+qb,ans[ques[i].idx]);
            //cout<<suma<<endl;
        }

        for(int i=1;i<=q;i++)
        {
            cout<<ans[i];
            if(i!=q)    cout<<" ";
        }
        cout<<endl;
    }

}

signed main()
{
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);


    cin>>c>>T;
    if(15<=c&&c<=17)
    {
        solveC();
        return 0;
    }
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        for(int i=1;i<=n;i++)   cin>>x[i];
        while(q--)
        {
            int b,y,t,idx;
            cin>>b>>y>>t;
            int r=lower_bound(x+1,x+n+1,y)-x;
            int l=r-1;
            int ans=0,fu=1;

            t-=(x[r]-y);
            y=x[r];
            while(t>=0)
            {
                if((l<=0&&fu==-1)||(r>n&&fu==1))   break;
                if((l<=0||b<a[l])&&(r>n||b<a[r]))  break;
                if(fu==1)
                {
                    if(b>=a[r]) b+=a[r],r++;
                    else    fu=-1;
                }
                else
                {
                    if(b>=a[l]) b+=a[l],l--;
                    else    fu=1;
                }
                if((l<=0&&fu==-1)||(r>n&&fu==1))   break;
                if((l<=0||b<a[l])&&(r>n||b<a[r]))  break;
                if(fu==1)   t-=x[r]-y,y=x[r];
                else    t-=y-x[l],y=x[l];
            }
            cout<<b;
            if(q!=0)    cout<<" ";

        }
        cout<<endl;
    }

    return 0;
}
