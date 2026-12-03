#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll a[500005],x[500005],s[500005];
ll st[20][500005],st2[20][500005],n,q;

inline ll jump(ll x,ll v){
    for (ll i=19;i>=0;i--){
        if (x+(1<<i)-1<=n&&st[i][x]<=v)x+=(1<<i);
    }
    return x;
}

inline ll jump2(ll x,ll v){
    for (ll i=19;i>=0;i--){
        if (x>=(1<<i)&&st2[i][x]<=v)x-=(1<<i);
    }
    return x;
}

inline ll read(){
    ll x=0,fl=1;char c=getchar();
    while (!isdigit(c)){
        if (c=='-')fl=-fl;
        c=getchar();
    }
    while (isdigit(c)){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*fl;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll c,t;
    c=read();t=read();
    while (t--){
            n=read();q=read();
        for (ll i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
        st[0][0]=a[1];
        for (ll i=1;i<=n;i++)x[i]=read(),st[0][i]=a[i+1]-s[i],st2[0][i]=a[i-1]+s[i-1];
        for (ll i=1;i<=20;i++){
            for (ll j=0;j+(1<<i)-1<=n;j++){
                st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
            }
            for (ll j=(1<<i);j<=n;j++){
                st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<(i-1))]);
            }
        }
        for (ll i=1;i<=q;i++){
            ll b,y,R;
            b=read();y=read();R=read();
            ll ls=b,rt=0,nw=y,op=0,st=0;
            if (y>x[n]){
                cout<< b<<" ";
                continue;
            }
            ll ps=lower_bound(x+1,x+1+n,y)-x;
            ll l=ps,r=ps-1;
            while (1){
                ll re=ls,ed=0,ok=0;
                if (op==0){
                    ll ps=jump(r,ls-s[r]);

                    //cout<<"!!"<< ps<<","<<lim<<":"<< R+nw-rt<<"\n";
                    if (ps>=n||rt+x[ps+1]-nw>R){
                        ll lim=max(r,(ll)(upper_bound(x+1,x+1+n,R+nw-rt)-x-1));
                        ls+=s[lim]-s[r];
                        ed=1;ok=1;
                    }else if (ps>=n){
                        ls+=s[n]-s[r];
                        r=n;ed=1;
                    }else{
                        ls+=s[ps]-s[r];
                        rt+=x[ps+1]-nw;
                        nw=x[ps+1];
                        r=ps;
                        ok=1;
                    }
                    //cout<<"$$"<< ps<<","<<ls<<" "<<rt<<","<< nw<<"\n";
                    /*
                    for (ll i=r;i<n;i++){
                        if (rt+x[i+1]-nw>R){
                            ls+=s[i]-s[r];
                            ed=1;ok=1;
                            break;
                        }
                        if (ls-s[r]<a[i+1]-s[i]){
                            ls+=s[i]-s[r];
                            rt+=x[i+1]-nw;
                            nw=x[i+1];
                            r=i;
                            ok=1;
                            break;
                        }
                    }
                    if (!ok){
                        ls+=s[n]-s[r];
                        r=n;ed=1;
                    }*/
                }else{
                    ll ps=jump2(l,ls+s[l-1]);

                    //cout<<"##"<< ps<<","<<lim<<" "<<l<<"\n";
                    if (ps<=1||rt+nw-x[ps-1]>R){
                        ll lim=min(l,(ll)(lower_bound(x+1,x+1+n,rt+nw-R)-x));
                        ls+=s[l-1]-s[lim-1];
                        ed=1;ok=1;
                    }else if (ps<=1){
                        ls+=s[l-1];
                        l=1;ed=1;
                    }else{
                        ls+=s[l-1]-s[ps-1];
                        rt+=nw-x[ps-1];
                        nw=x[ps-1];
                        l=ps;
                        ok=1;
                    }/*
                    for (ll i=l;i>1;i--){
                            //cout<<"!!"<<i<<" "<< l<<" "<< rt+nw-R<<","<< x[i-1]<<"\n";
                        if (rt+nw-x[i-1]>R){
                            ls+=s[l-1]-s[i-1];
                            ed=1;ok=1;
                            break;
                        }
                        if (ls+s[l-1]<a[i-1]+s[i-1]){
                            ls+=s[l-1]-s[i-1];
                            rt+=nw-x[i-1];
                            nw=x[i-1];
                            l=i;
                            ok=1;
                            break;
                        }
                    }
                    if (!ok){
                        ls+=s[l-1];
                        l=1;ed=1;
                    }*/
                }
                if (ed)break;
                if (st&&ls==re)break;
                op^=1;st=1;
            }
            cout<< ls<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
