#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,T,n,q,a[N],p[N],lst[N],nxt[N],pre[N][35],ptot[N],suf[N][35],stot[N];
ll loc[N];
ll sum[N];
ll read(){
    char c;
    bool fu=0;
    while(!isdigit(c=getchar()))fu|=c=='-';
    ll res=c^48;
    while(isdigit(c=getchar()))res=(res<<3)+(res<<1)+(c^48);
    return fu?-res:res;
}int num[99];
void write(ll x){
    if(!x)putchar('0');
    else{
        if(x<0)putchar('-'),x=-x;
        int len=0;
        while(x)num[len++]=x%10,x/=10;
        while(len--)putchar(num[len]^48);
    }
    putchar(' ');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)loc[i]=read();
        for(int i=1;i<=n;i++)p[i]=i;
        sort(p+1,p+n+1,[](int x,int y){return sum[x]<sum[y];});
        nxt[0]=p[1],lst[n+1]=p[n],p[0]=0,p[n+1]=n+1;
        for(int i=1;i<=n;i++)lst[p[i]]=p[i-1],nxt[p[i]]=p[i+1];
        for(int i=1;i<=n;i++)ptot[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=nxt[0];j<=n && sum[j]<sum[i]+a[i];j=nxt[j])
                pre[j][++ptot[j]]=i;
            lst[nxt[i]]=lst[i],nxt[lst[i]]=nxt[i];
        }
        sort(p+1,p+n+1,[](int x,int y){return sum[x-1]<sum[y-1];});
        nxt[0]=p[1],lst[n+1]=p[n],p[0]=0,p[n+1]=n+1;
        for(int i=1;i<=n;i++)lst[p[i]]=p[i-1],nxt[p[i]]=p[i+1];
        for(int i=1;i<=n;i++)stot[i]=0;
        for(int i=n;i;i--){
            for(int j=lst[n+1];j>0 && sum[j-1]>sum[i-1]-a[i];j=lst[j])
                suf[j][++stot[j]]=i;
            lst[nxt[i]]=lst[i],nxt[lst[i]]=nxt[i];
        }
        /*for(int i=1;i<=n;i++){
            cerr<<i<<' '<<ptot[i]<<":"<<endl;
            for(int j=1;j<=ptot[i];j++)cerr<<pre[i][j]<<' ';
            cerr<<endl;
            cerr<<stot[i]<<":"<<endl;
            for(int j=1;j<=stot[i];j++)cerr<<suf[i][j]<<' ';
            cerr<<endl;
        }*/
        while(q--){
            ll b;int x;ll t;
            b=read(),x=read(),t=read();
            int y=upper_bound(loc+1,loc+n+1,(ll)x)-loc;
            if(y>n || loc[y]-x>t){
                write(b);
                continue;
            }
            t-=loc[y]-x,x=y;
            bool flag=1,ed=0;
            int l=x-1,r=x,curl=ptot[x-1],curr=stot[x];
            while(!ed){
                if(flag){
                    while(curr){
                        if(b<a[r]){
                            flag=0;
                            if(!l || loc[r]-loc[l]>t){ed=1;break;}
                            t-=loc[r]-loc[l];
                            break;
                        }
                        else b+=a[r];
                        curr--;
                        if(!curr || loc[suf[x][curr]]-loc[r]>t){
                            y=upper_bound(loc+1,loc+n+1,loc[r]+t)-loc-1;
                            b+=sum[y]-sum[r];
                            ed=1;
                            break;
                        }
                        t-=loc[suf[x][curr]]-loc[r];
                        b+=sum[suf[x][curr]-1]-sum[r];
                        r=suf[x][curr];
                    }
                    if(!ed && b<a[l])ed=1;
                }
                else{
                    while(curl){
                        if(b<a[l]){
                            flag=1;
                            if(r>n || loc[r]-loc[l]>t){ed=1;break;}
                            t-=loc[r]-loc[l];
                            break;
                        }
                        else b+=a[l];
                        curl--;
                        if(!curl || loc[l]-loc[pre[x-1][curl]]>t){
                            y=lower_bound(loc+1,loc+n+1,loc[l]-t)-loc;
                            b+=sum[l-1]-sum[y-1];
                            ed=1;
                            break;
                        }
                        t-=loc[l]-loc[pre[x-1][curl]];
                        b+=sum[l-1]-sum[pre[x-1][curl]];
                        l=pre[x-1][curl];
                    }
                    if(!ed && b<a[r])ed=1;
                }
                //cerr<<(int)flag<<' '<<l<<' '<<r<<' '<<t<<endl;
            }
            write(b);
        }
        puts("");
    }
}
