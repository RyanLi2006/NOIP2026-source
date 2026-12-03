#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
struct node{
    int num;
    int val;
}x[N];
bool cmp(node a,node b){
    return a.num<b.num;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>x[i].val;
        for(int i=1;i<=n;i++)
            cin>>x[i].num;
        sort(x+1,x+1+n,cmp);
        while(q--)
        {
            int y,b,r;
            cin>>y>>b>>r;
            bool right_true=true;
            bool rightt=true;
            bool leftt=true;
            int rcnt=0,lcnt=0;
            for(int i=1;i<=n;i++)
            {
                if(x[i].num>b)
                {
                    rcnt=i;
                    lcnt=i-1;
                    break;
                }
            }
            if(rcnt==0)
            {
                rcnt=n+1;
                lcnt=n;
            }
            bool first_time=true;
            while(r>=0)
            {
                if(rcnt==n+1&&right_true==true)
                    break;
                if(lcnt==0&&right_true==false)
                    break;
                if(leftt==false&&rightt==false)
                    break;
                if(first_time==true)
                {
                    first_time=false;
                    if(r-x[rcnt].num+b<0)
                        break;
                    r-=(x[rcnt].num-b);
                    if(y>=x[rcnt].val)
                    {
                        y+=x[rcnt].val;
                        rightt=true;
                        leftt=true;
                        rcnt++;
                        continue;
                    }
                    else
                    {
                        rightt=false;
                        right_true=false;
                        continue;
                    }
                }
                if(right_true==true)
                {
                    if(r-x[rcnt].num+x[rcnt-1].num<0)
                        break;
                    r-=(x[rcnt].num-x[rcnt-1].num);
                    if(y>=x[rcnt].val)
                    {
                        y+=x[rcnt].val;
                        rightt=true;
                        leftt=true;
                        rcnt++;
                        continue;
                    }
                    else
                    {
                        rightt=false;
                        right_true=false;
                        continue;
                    }
                }
                else
                {
                    if(r-x[lcnt+1].val+x[lcnt].val<0)
                        break;
                    r-=(x[lcnt-1].num-x[lcnt].num);
                    if(y>=x[lcnt].val)
                    {
                        y+=x[lcnt].val;
                        rightt=true;
                        leftt=true;
                        lcnt--;
                        continue;
                    }
                    else
                    {
                        leftt=false;
                        right_true=false;
                        continue;
                    }
                }
            }
            cout<<y<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
