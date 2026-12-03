#include <bits/stdc++.h>

using namespace std;

inline long long read(){
    long long f=1,sum=0;
    char c=getchar();
    while(!(c>='0'&&c<='9')){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+c-'0';c=getchar();}
    return f*sum;
}
int n,q;
long long a[500050];
long long x[500050];
long long b[500050];
long long y[500050];
long long r[500050];
void solve(){
    n=read();q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    for(int i=1;i<=q;i++){
        b[i]=read();y[i]=read();r[i]=read();
    }
    for(int i=1;i<=q;i++){
        bool zheng=true;
        long long tot=0;
        long long st = b[i];
        long long pos = y[i];
        long long last1=-1;
        long long last2=-1;
        long long st1=-1;
        long long st2=-2;
        if(pos>x[n]){
            cout<<st<<" ";
            continue;
        }
        long long now = upper_bound(x+1,x+1+n,y[i])-x;
        bool say=false;
        while(tot<=r[i]&&now>=1&&now<=n){
            if(st1==st2)break;
            if(zheng){
                if(last1!=-1)now = last1;
                else now = upper_bound(x+1,x+1+n,y[i])-x;
                while(now<=n&&tot<=r[i]){
                    if(tot+x[now]-pos<=r[i]&&st>=a[now]){
                        tot+=x[now]-pos;
                        pos = x[now];
                        st+=a[now];
                        now++;
                    }else if(tot+x[now]-pos<=r[i]){
                        zheng = false;
                        last1 = now;
                        pos = y[i];
                        tot+=x[now]-y[i];
                        st1=st;
                        break;
                    }else{
                        tot+=x[now]-pos;
                        say=true;
                        cout<<st<<" ";
                        break;
                    }
                }
            }else{
                if(last2!=-1)now = last2;
                else now = lower_bound(x+1,x+1+n,y[i])-x-1;
                while(now>=1&&tot<=r[i]){
                    if(tot+pos-x[now]<=r[i]&&st>=a[now]){
                        tot+=pos-x[now];
                        pos = x[now];
                        st+=a[now];
                        now--;
                    }else if(tot+pos-x[now]<=r[i]){
                        zheng = true;
                        last2 = now;
                        tot+=y[i]-x[now];
                        st2=st;
                        break;
                    }else {
                        tot+=pos-x[now];
                        say=true;
                        cout<<st<<" ";
                        break;
                    }
                }
            }
        }if(!say)cout<<st<<" ";
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    c=read();T=read();
    while(T--)solve();
    return 0;
}
