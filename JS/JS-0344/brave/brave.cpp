#include<bits/stdc++.h>
#define int long long
using namespace std;
int lst[500010][2];
int idx(int x,int l,int r)
{
    while(r!=l)
    {
    int k=(l+r)/2;
    if(x>lst[k][1])l=k+1;
    else           r=k;
    //cout<<l<<','<<r<<endl;
    }
    return l;
}
void solve(int mod)
{
    int n,q;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&lst[i][0]);
    }
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&lst[i][1]);
    }
    lst[n+1][1]=1e9+7;
    int RE;
    for(int i=1;i<=q;i++)
    {
        bool dir=1;
        int a,x,t;
        //cout<<i<<':';
        scanf("%lld%lld%lld",&a,&x,&t);
        int re;
        if(mod==0||(mod==4&&i==1))
            re=idx(x,1,n+1);
        else if(mod==3)
            re=1;
        else if(mod==4&&i!=1)
            re=RE;
            RE=re;
        int le=re-1;
        bool dr=0,dl=0;
        while(t>0)
        {
            if(dir){
                if(re>n)break;
                if(abs(lst[re][1]-x)>t) break;
                if(lst[re][0]<=a){
                    a+=lst[re][0];
                    t-=abs(lst[re][1]-x);
                    x=lst[re][1];
                    //cout<<a<<"in"<<x<<"when"<<t<<';';
                    re++;
                    continue;
                }
                if(lst[re][0]>a){
                    if(dr==1)break;
                    dr=1;
                    dir=!dir;
                    t-=abs(lst[re][1]-x);
                    x=lst[re][1];
                    continue;
                }
            }
            if(!dir){
                if(le<1)break;
                if(abs(lst[le][1]-x)>t) break;
                if(lst[le][0]<=a){
                    a+=lst[le][0];
                    t-=abs(lst[le][1]-x);
                    x=lst[le][1];
                    //cout<<a<<"in"<<x<<"when"<<t<<';';
                    le--;
                    continue;
                }
                if(lst[le][0]>a){
                    if(dl==1)break;
                    dl=1;
                    dir=!dir;
                    t-=abs(lst[le][1]-x);
                    x=lst[le][1];
                    continue;
                }
            }
        }
        printf("%lld ",a);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int ID,T;
    scanf("%lld%lld",&ID,&T);
    while(T!=0)
    {
        int op=0;
        if(ID==15||ID==16||ID==17)op=3;
        if(ID==18||ID==19)op=4;
        solve(op);
        T--;
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
