#include<bits/stdc++.h>
#define maxn 500050

using namespace std;
typedef long long ll;

inline ll read()
{
    ll res=0,tmp=1;
    char ch=getchar();
    while((ch>'9'||ch<'0')&&ch!='-') ch=getchar();
    if(ch=='-') tmp=-1,ch=getchar();
    while(ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
    return res*tmp;
}

ll n,q;
ll a[maxn],x[maxn];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("debug.out","w",stderr);
    ios::sync_with_stdio(false);
    cout.tie(0);
    read();int T=read();
    while(T--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        while(q--)
        {
            ll b=read(),y=read(),r=read();
            ll dir=1,sta=n+1;
            for(int i=1;i<=n;i++) if(y<x[i]) {sta=i;break;}
            vector<int> bb,ff;
            for(int i=n;i>=sta;i--) bb.push_back(i);
            for(int i=1;i<sta;i++) ff.push_back(i);
            if(sta==n+1)
            {
                cout<<b<<' ';
                continue;
            }
            ll pla=y;
            ll res=b;
            while(r>=0)
            {
                if(ff.empty()&&bb.empty()) break;
                // if(!ff.empty()&&!bb.empty()&&a[bb.back()]>res&&a[ff.back()]>res) 
                // {
                //     r=-1;
                //     break;
                // }
                while(dir==1)
                {
                    if(bb.empty())
                    {
                        r=-1;
                        break;
                    }
                    if(r<0) break;
                    int now=bb.back();
                    if(a[now]>res)
                    {
                        dir=-1;
                        r-=abs(x[now]-pla);
                        pla=x[now];
                        break;
                    }
                    else 
                    {
                        bb.pop_back();
                        r-=abs(pla-x[now]);
                        if(r<0) break;
                        pla=x[now];
                        res+=a[now];
                    }
                }
                while(dir==-1)
                {
                    if(ff.empty())
                    {
                        r=-1;
                        break;
                    }
                    if(r<0) break;
                    int now=ff.back();
                    if(a[now]>res)
                    {
                        dir=1;
                        r-=abs(x[now]-pla);
                        pla=x[now];
                        break;
                    }
                    else 
                    {
                        ff.pop_back();
                        r-=abs(pla-x[now]);
                        if(r<0) break;
                        pla=x[now];
                        res+=a[now];
                    }
                }
            }
            cout<<res<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
//