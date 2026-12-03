#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500500],x[500500],sum[500500],t[500500],sumx[500500];
inline int read(){
    int ans=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9'){ans=(ans<<3)+(ans<<1)+c-'0';c=getchar();}
    return ans*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cout.tie(0);
    int c=read(),T=read();
    while(T--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        for(int i=2;i<=n;i++)sumx[i]=sumx[i-1]+x[i]-x[i-1];
        for(int i=1;i<=n;t[i]=max(t[i],t[i-1]),i++)t[i]=a[i]-sum[i-1];
        while(q--){
            int v=read(),pos=read(),time=read();
            if(c<=17&&c>=15){
                time-=x[1]-pos;
                if(time<0){
                    cout<<v<<' ';
                    continue;
                }
                int r=upper_bound(t+1,t+1+n,v)-t-1;
                r=min((int)(upper_bound(sumx+2,sumx+1+n,time)-sumx-1),r);
                cout<<sum[r]+v<<' ';
                continue;
            }
            if((10<=c&&c<=12)){
                int op=1;
                int cnt=0;
                int mi=upper_bound(x+1,x+1+n,pos)-x-1,mx=upper_bound(x+1,x+1+n,pos)-x-1;
                bool ok=v>=30;
                while(time>=0&&cnt<2){
                    if(v>=30){
                        if(op==1){
                            int w=lower_bound(x+1,x+1+n,pos)-x;
                            time-=abs(x[w]-pos);
                            mx=max(mx,w);
                            if(time<0)break;
                            int r=upper_bound(x+1,x+1+n,pos+time)-x-1;
                            if(sum[r]-sum[mx-1]<=0)break;
                            v+=sum[r]-sum[mx-1];
                        }else{
                            int w=lower_bound(x+1,x+1+n,pos)-x;
                            mi=min(mi,w);
                            int l=upper_bound(x+1,x+1+n,pos-time)-x-1;
                            if(sum[mi]-sum[l-1]<=0)break;
                            v+=sum[mi]-sum[l-1];
                        }
                        break;
                    }
                    if(op==1){
                        int r=upper_bound(x+1,x+1+n,pos)-x;
                        if(r<mx)r=mx;
                        if(r>n)break;
                        time-=x[r]-pos;
                        pos=x[r];
                        if(time<0)break;
                        if(a[r]<=v){
                            v+=a[r];cnt=0;
                            mx=r+1;
                            mi=min(mi,r-1);
                        }else {op=0,cnt++;}
                    }else{
                        int l=upper_bound(x+1,x+1+n,pos)-x-2;
                        if(l>mi)l=mi;
                        if(l<=0)break;
                        if(l==n)break;
                        time-=pos-x[l];
                        pos=x[l];
                        if(time<0)break;
                        if(a[l]<=v){
                            mi=l-1;
                            mx=max(mx,l+1);
                            v+=a[l];cnt=0;
                        }else {op=1;cnt++;}
                    }
                }
                cout<<v<<' ';
            }
            if(c>=10&&c<=12)continue;
            int op=1;
            int cnt=0;
            int mi=1e18,mx=-1e18;
            while(time>=0&&cnt<2){
                if(op==1){
                    int r=upper_bound(x+1,x+1+n,pos)-x;
                    if(r<mx)r=mx;
                    if(r>n)break;
                    time-=x[r]-pos;
                    pos=x[r];
                    if(time<0)break;
                    if(a[r]<=v){
                        v+=a[r];cnt=0;
                        mx=r+1;
                        mi=min(mi,r-1);
                    }else {op=0,cnt++;}
                }else{
                    int l=upper_bound(x+1,x+1+n,pos)-x-2;
                    if(l>mi)l=mi;
                    if(l<=0)break;
                    if(l==n)break;
                    time-=pos-x[l];
                    pos=x[l];
                    if(time<0)break;
                    if(a[l]<=v){
                        mi=l-1;
                        mx=max(mx,l+1);
                        v+=a[l];cnt=0;
                    }else {op=1;cnt++;}
                }
            }
            cout<<v<<' ';
        }
        cout<<'\n';
    }
    return 0;
}