#include<bits/stdc++.h>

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


int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int T=read();
    while(T--)
    {
        ll a=read(),b=read();
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(abs(a-b)==1) 
        {
            cout<<1ll*a*b<<'\n';
            continue;
        }
        if(abs(a-b)<=1e5)
        {
            ll res=4e18;
            for(int i=0;i<=1e4;i++)
            {
                ll g=__gcd(max(a,b)+i,abs(a-b));
                // if((1ll*i*i+1ll*i*(a+b)+a*b)%g!=0) continue;
                res=min(res,(1ll*i*i+1ll*(a+b)*i+a*b)/g);
            }
            cout<<res<<'\n';
            continue;
        }
        ll res=4e18;
        for(int i=0;i<=max(a,b);i++)
        {
            ll g=__gcd(a+i,b+i);
            res=min(res,1ll*(a+i)*(b+i)/g);
        }
        cout<<res<<'\n';
    }
    return 0;
}

//should I AFO?
//maybe i really don't fit it
//at many times, i think that i can still have a chance
//but final, i realize that i only fit a little people, what i wasn't in
//I don't know how many marks i can get, but i try my best and still can not solve the first problem
//may i at the first grade, may i can have a try, but i am tired
//I just study this for only one year, I think i can get a good grade if i keep on,rather than giving up it
//the coach always tells us that we should keep on, but after this contest, how many people will leave, i don't know
//i think that many people will give up it, if leave me lonely, i rather choose leave
//i love OI, but it can not keep my company, beside this, i can still have other hobbies.
//i know i am comforting myself, but i can not give it up...
//it won't let me alone, at the night i feel afraid, i can choose it.
// i don't know how to say goodbye to this, maybe not every department have a good ending
//bye, 

//i suddenly realize i still fix my heart, i think i won't AFO
//I will study harder, and have a try next year
//although I experience a hard time ,I think i will have a bright tomorrow
// never give up